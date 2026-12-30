// name: std::_Uninitialized_value_construct<bnet::TransferEntry>  // src: GUESS (confidence: high) (zero-initialise a0 (count = a3) 0xB0-byte records starting at a2; returns end pointer)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141416240: zero-initialise a0 (count = a3) 0xB0-byte records starting at a2; returns end pointer.

namespace {
// Struct_141416240_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141416240_v4 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141416240_v4) == 0x10, "Struct_141416240_v4 layout");
}
extern "C" void* crt_memset(void*, int, unsigned __int64);  // 1415a97f8

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64* sub_141416240(__int64 unusedArg /* src: GUESS (low) */, __int64* a2, __int64 count /* src: GUESS (low) */) {
    Struct_141416240_v4* cursor = (Struct_141416240_v4*)a2;
    char* fieldPtr = (char*)(a2 + 0xC);
    __int64 n = count;
    if (n) {
        do {
            crt_memset(cursor->unk08, 0, 0xA8);
            *(__int64*)cursor = 0;
            *(__int64*)(fieldPtr - 0x58) = 0;
            *(__int64*)(fieldPtr - 0x50) = 0;
            *(__int64*)(fieldPtr - 0x48) = 0;
            *(char*)(fieldPtr - 0x40) = 0;
            fieldPtr += 0xB0;
            __int64 bufferStart = *(__int64*)cursor;
            cursor += 11;
            *(__int64*)(fieldPtr - 0x108) = bufferStart;
            *(__int64*)(fieldPtr - 0xC8) = 0;
            *(__int64*)(fieldPtr - 0xC0) = 0;
            *(__int64*)(fieldPtr - 0xB8) = 0;
            *(__int64*)(fieldPtr - 0xB0) = 0;
            *(char*)(fieldPtr - 0xA8) = 0;
            *(__int64*)(fieldPtr - 0xC0) = *(__int64*)(fieldPtr - 0xC8);
            --n;
        } while (n);
    }
    return (__int64*)cursor;
}
