// name: _libpadGetBcd  // src: FO4_PDB (_libpadGetBcd, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_140ea40b0: reads a u16 as four hex nibbles, clamps each to 9 and returns them as decimal digits (BCD to int)
extern "C" unsigned sub_140ea40b0(unsigned short packed /* src: GUESS (medium) */) {
    int digitThousands = 9;  // src: GUESS (medium)
    int digitOnes;  // src: GUESS (medium)
    int digitTens;  // src: GUESS (medium)
    int digitHundreds;  // src: GUESS (medium)
    // each nibble is clamped to 9 so an invalid BCD nibble reads as 9
    if ((packed & 0xFu) <= 9)
        digitOnes = packed & 0xF;
    else
        digitOnes = 9;
    if ((packed & 0xF0u) <= 0x90)
        digitTens = (packed >> 4) & 0xF;
    else
        digitTens = 9;
    if ((packed & 0xF00u) <= 0x900)
        digitHundreds = (packed >> 8) & 0xF;
    else
        digitHundreds = 9;
    if ((packed & 0xF000u) <= 0x9000)
        digitThousands = packed >> 12;
    return (unsigned)(digitOnes + 10 * (digitTens + 10 * (digitHundreds + 10 * digitThousands)));
}
