// name: std::_Destroy_range_0x58_1412f46f0  // src: GUESS (confidence: high) (frees the two blocks of each 0x58-byte element)

namespace {
// Struct_1412f46f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f46f0_a2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412f46f0_a2) == 0x30, "Struct_1412f46f0_a2 layout");
}
extern "C" void std_vector_Tidy_8a250(void* p);  // 14128a250
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

// Iterates 0x78-byte records from begin+0x28 until end, calling two per-record helpers.
extern "C" char* sub_1412f46f0(void* unusedArg /* src: GUESS (low) */, Struct_1412f46f0_a2* begin /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */) {
    char* result;
    if ((char*)begin != end) {
        char* unk28 = (char*)&begin->unk28;
        do {
            std_vector_Tidy_8a250(unk28 + 0x28);
            FreeBlockAndNull((void**)unk28);
            unk28 += 0x78;
            result = unk28 - 0x28;
        } while (result != end);
    }
    return result;
}
