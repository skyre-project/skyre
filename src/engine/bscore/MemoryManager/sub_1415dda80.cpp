// name: BuildPackedCodeTable  // src: GUESS (confidence: low) (512-iteration loop fills packed 16-bit words from table bytes at +0x400/+0x500; no callers or string)
// sub_1415dda80: 512-entry table decode loop writing packed 16-bit words; returns last value as int16
extern "C" short sub_1415dda80(unsigned short* packed /* src: GUESS (medium) */, unsigned char* table /* src: GUESS (medium) */) {
    int index = 0;  // src: GUESS (high) loop counter, runs 0..0x1FF
    unsigned char* srcByte = table;  // src: GUESS (medium) walks the first 512 bytes
    int value = 0;  // src: GUESS (medium) reused as code/intermediate value
    int bitLen;  // src: GUESS (medium) table byte at +0x500, also a shift count
    int hiNibble;  // src: GUESS (medium) high nibble of byte at +0x400
    int loNibble;  // src: GUESS (medium) low nibble of byte at +0x400
    // 0xFF in the source byte marks an empty entry; otherwise pack bitLen/nibbles/code into one word
    do {
        value = *srcByte;
        *packed = 0;
        if ((unsigned char)value != 0xFF) {
            value = (unsigned char)value;
            bitLen = table[value + 0x500];
            hiNibble = table[value + 0x400] >> 4;
            loNibble = table[value + 0x400] & 0xF;
            if (loNibble) {
                value = bitLen + loNibble;
                if ((unsigned)(bitLen + loNibble) <= 9) {
                    value = ((index << bitLen) & 0x1FF) >> (9 - loNibble);
                    if (value < (1 << (loNibble - 1)))
                        value += 1 - (1 << loNibble);
                    if ((unsigned)(value + 0x80) <= 0xFF) {
                        value = bitLen + loNibble + 0x10 * (hiNibble + 0x10 * value);
                        *packed = (unsigned short)value;
                    }
                }
            }
        }
        ++index;
        ++srcByte;
        ++packed;
    } while (index < 0x200);
    return (short)value;
}
