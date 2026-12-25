// name: UnlistedFlagReader::IsFlagSet  // src: GUESS (confidence: low) (one-byte flag read 0x167 bytes before the object passed in rcx; no caller or class seen)
// sub_141468b30: returns whether the byte at offset -0x167 from the given object is non-zero.

extern "C" bool sub_141468b30(char* self /* src: GUESS (medium) (object whose preceding flag byte is read) */) {
    return *(unsigned char*)(self - 0x167) != 0;
}
