// name: BSResource::ID::FormatHashString  // src: GUESS (confidence: medium) (formats 8-byte hash into 32-byte buffer via sprintf-style "%c%02X%c%c%08X" with hash bytes and u32)
// BSResource: format an 8-byte archive/file hash {b0,b1,b2,b3,u32} as "%c%02X%c%c%08X" into a 32-byte buffer.

namespace {
// Struct_140ec46d0_hash: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec46d0_hash {
    unsigned char firstByte;                // 00  src: GUESS (low)
    unsigned char secondByte;                // 01  src: GUESS (low)
    unsigned char length;                // 02  src: GUESS (low)
    unsigned char firstChar;                // 03  src: GUESS (low)
    unsigned int checksum;                 // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec46d0_hash) == 0x8, "Struct_140ec46d0_hash layout");
}
extern "C" int crt_sprintf_s_18990(char* buf, unsigned long long size, const char* fmt, ...);  // 140118990

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140ec46d0(const Struct_140ec46d0_hash* hash /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */) {
    if (out) {
        int firstByte = (const unsigned char)hash->firstByte;  // src: GUESS (low)
        int secondByte = (const unsigned char)hash->secondByte;  // src: GUESS (low)
        return crt_sprintf_s_18990(out, 0x20, "%c%02X%c%c%08X", (const unsigned char)hash->firstChar, (const unsigned char)hash->length, secondByte, firstByte,
                                   (const unsigned int)hash->checksum);
    }
    return 0;
}
