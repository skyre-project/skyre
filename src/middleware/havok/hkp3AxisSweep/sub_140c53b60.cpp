// name: ByteSwapWord32InPlace  // src: GUESS (confidence: medium) (a 4-byte endian swap helper: reverses the bytes of a 32-bit value in memory; the packet has no names)
// sub_140c53b60: reverses the four bytes at the given address in place (byte 0 with byte 3, byte 1 with byte 2).

// bytes: the four bytes to reverse; src: GUESS (high)
extern "C" void sub_140c53b60(unsigned char* bytes /* src: GUESS (high) */) {
    const unsigned char b0 = bytes[0];
    const unsigned char b1 = bytes[1];
    const unsigned char b2 = bytes[2];
    const unsigned char b3 = bytes[3];
    bytes[0] = b3;
    bytes[3] = b0;
    bytes[1] = b2;
    bytes[2] = b1;
}
