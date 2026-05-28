# Notizen: Binäre Zahlen und Zweierkomplement

## Umwandlung einer Dezimalzahl in Binärdarstellung

Wir wollen die Dezimalzahl

$$
(123)_{10}
$$

zur Basis $2$ darstellen.

Dazu zerlegen wir $123$ als Summe von Zweierpotenzen:

$$
123 = 64 + 32 + 16 + 8 + 2 + 1
$$

Also:

$$
123 = 2^6 + 2^5 + 2^4 + 2^3 + 2^1 + 2^0
$$

Für eine 8-Bit-Darstellung betrachten wir die Stellen von $2^7$ bis $2^0$:

| Potenz | $2^7$ | $2^6$ | $2^5$ | $2^4$ | $2^3$ | $2^2$ | $2^1$ | $2^0$ |
|---|---|---|---|---|---|---|---|---|
| Wert | 128 | 64 | 32 | 16 | 8 | 4 | 2 | 1 |
| Bit | 0 | 1 | 1 | 1 | 1 | 0 | 1 | 1 |

Damit gilt:

$$
(123)_{10} = (0111\,1011)_2
$$

## Auffüllen auf 16 Bit

Wenn dieselbe Zahl in einer 16-Bit-Darstellung gespeichert wird, werden links Nullen ergänzt:

$$
(123)_{10}
=
(0000\,0000\,0111\,1011)_2
$$

Das ist die Darstellung von $123$ als positive Zahl in 16 Bit.

## Unsigned und signed Integer-Typen

Ein `unsigned char` hat typischerweise 8 Bit und kann daher Werte von

$$
0 \text{ bis } 2^8 - 1
$$

speichern, also:

$$
[0, 255]
$$

Ein `signed char` hat ebenfalls 8 Bit. Allerdings wird ein Teil der möglichen Bitmuster für negative Zahlen verwendet.

Bei Zweierkomplementdarstellung gilt typischerweise:

$$
[-128, 127]
$$

Wichtig ist:

`char`, `signed char`, `unsigned char`

sind in C++ nicht dasselbe. Ob ein gewöhnliches `char` vorzeichenbehaftet ist, ist implementierungsabhängig. Wenn man sicher ein Vorzeichen möchte, verwendet man explizit `signed char`.

## Negative Zahlen: Warum nicht einfach ein Vorzeichenbit?

Eine naive Darstellung könnte ein Bit für das Vorzeichen reservieren:

$$
0 = \text{positiv}, \qquad 1 = \text{negativ}
$$

Dann könnte man versucht sein, für $-123$ in 16 Bit zu schreiben:

$$
(1000\,0000\,0111\,1011)_2
$$

Das wäre aber eine sogenannte Vorzeichen-Betrag-Darstellung. Das ist *nicht* die übliche Darstellung negativer Integer in modernen C++-Implementierungen.

Stattdessen wird normalerweise das Zweierkomplement verwendet.

## Zweierkomplement von $-123$ in 8 Bit

Zuerst schreiben wir $+123$ in 8 Bit:

$$
(+123)_{10} = (0111\,1011)_2
$$

Um daraus $-123$ im Zweierkomplement zu bilden, gehen wir in zwei Schritten vor.

### 1. Alle Bits invertieren

$$
0111\,1011
\quad\longrightarrow\quad
1000\,0100
$$

### 2. Eins addieren

$$
\begin{array}{r}
1000\,0100 \\
+\,0000\,0001 \\
\hline
1000\,0101
\end{array}
$$

Damit gilt:

$$
(-123)_{10} = (1000\,0101)_2
$$

in 8-Bit-Zweierkomplementdarstellung.

## Zweierkomplement von $-123$ in 16 Bit

Für 16 Bit starten wir mit der positiven Zahl:

$$
(+123)_{10} = (0000\,0000\,0111\,1011)_2
$$

Bits invertieren:

$$
0000\,0000\,0111\,1011
\quad\longrightarrow\quad
1111\,1111\,1000\,0100
$$

Eins addieren:

$$
\begin{array}{r}
1111\,1111\,1000\,0100 \\
+\,0000\,0000\,0000\,0001 \\
\hline
1111\,1111\,1000\,0101
\end{array}
$$

Also:

$$
(-123)_{10}
=
(1111\,1111\,1000\,0101)_2
$$

in 16-Bit-Zweierkomplementdarstellung.

## Merksatz

Positive Zahlen werden im Binärsystem direkt dargestellt und bei Bedarf links mit Nullen aufgefüllt:

$$
123 = 0111\,1011
$$

Negative Zahlen werden in modernen Integer-Darstellungen normalerweise im Zweierkomplement gespeichert:

$$
-123 = 1000\,0101
$$

für 8 Bit, beziehungsweise

$$
-123 = 1111\,1111\,1000\,0101
$$

für 16 Bit.


# Floating Point Numbers

Ein `float` hat in C++ typischerweise **32 Bit**.

Diese 32 Bit werden nach dem IEEE-754-Prinzip aufgeteilt in:

| Bestandteil | Größe |
|---|---:|
| Sign / Vorzeichen | 1 Bit |
| Exponent | 8 Bit |
| Mantisse / Fraction | 23 Bit |
| **Gesamt** | **32 Bit** |

Also:

    1 Bit Vorzeichen + 8 Bit Exponent + 23 Bit Mantisse = 32 Bit

## Beispiel: 6.75

Die Zahl

    6.75

ist binär **exakt darstellbar**.

Der Ganzzahlteil ist:

    6 = 110₂

Denn:

    6 = 4 + 2 = 2² + 2¹

Der Nachkommateil ist:

    0.75 = 1/2 + 1/4

Also:

    0.75 = 2⁻¹ + 2⁻²

Die Nachkommastellen im Binärsystem haben die Stellenwerte:

    2⁻¹, 2⁻², 2⁻³, ...

also:

    1/2, 1/4, 1/8, ...

Damit gilt:

    0.75 = 0.11₂

Denn:

    0.11₂ = 1 · 2⁻¹ + 1 · 2⁻²
           = 1/2 + 1/4
           = 0.75

Also insgesamt:

    6.75 = 110.11₂

Man kann rechts mit Nullen auffüllen, ohne den Wert zu verändern:

    6.75 = 110.11000...₂

## Normalisierte Darstellung

Für Floating-Point-Zahlen wird die Binärzahl normalisiert.

Aus

    110.11₂

wird:

    1.1011₂ · 2²

Denn das Komma wurde um zwei Stellen nach links verschoben.

Damit ist:

    Sign = 0

weil die Zahl positiv ist.

Der Exponent ist:

    2

Bei IEEE-754 wird der Exponent aber nicht direkt gespeichert, sondern mit einem Bias.

Für 32-Bit-Floats gilt:

    Bias = 127

Also wird gespeichert:

    Exponent = 2 + 127 = 129

Und:

    129₁₀ = 10000001₂

Die Mantisse speichert die Bits **nach** der führenden `1`.

Aus:

    1.1011₂

wird als Mantisse:

    10110000000000000000000

Die führende `1` wird nicht gespeichert, weil sie bei normalisierten Zahlen implizit ist.

## Beispiel: 5.4

Die Zahl

    5.4

ist im Binärsystem **nicht exakt darstellbar**.

Der Ganzzahlteil ist:

    5 = 101₂

Denn:

    5 = 4 + 1 = 2² + 2⁰

Der Nachkommateil ist:

    0.4

Dieser Anteil lässt sich nicht als endliche Summe von Zweierbrüchen darstellen.

Die Binärdarstellung beginnt ungefähr mit:

    5.4 ≈ 101.0110011001100110011...₂

Der Nachkommateil wiederholt sich also periodisch:

    0.4 ≈ 0.011001100110011...₂

Es bleibt beim Umwandeln immer ein kleiner Rest.

Deshalb kann `5.4` als `float` nicht exakt gespeichert werden.

## Merksatz

Manche Dezimalzahlen sind als Binärzahlen exakt darstellbar, zum Beispiel:

    6.75 = 110.11₂

weil `0.75` aus Zweierbrüchen besteht:

    0.75 = 1/2 + 1/4

Andere Dezimalzahlen sind nicht exakt darstellbar, zum Beispiel:

    5.4

weil `0.4` im Binärsystem eine unendliche periodische Darstellung hat.

Deshalb können bei Floating-Point-Zahlen kleine Rundungsfehler entstehen.