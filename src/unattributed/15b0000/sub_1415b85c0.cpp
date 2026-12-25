// name: LZ4HC_init_internal  // src: GUESS (confidence: high) (zeroes hashTable, fills chainTable with 0xFF, sets base/dictBase/end/dictLimit to inputBase-64KB, ma)
// LZ4_resetStreamStateHC: align-check a1, memset 0x20000 zero + 0x20000 0xFF, reset stream state fields

namespace {
// Struct_1415b85c0_streamHC_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b85c0_streamHC_2 {
    unsigned char _pad_0[0x20000];
    unsigned char unk20000[0x8];  // 20000  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415b85c0_streamHC_2) == 0x20008, "Struct_1415b85c0_streamHC_2 layout");
}

namespace {
// Struct_1415b85c0_streamHC: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b85c0_streamHC {
    unsigned char _pad_0[0x40000];
    char* unk40000;                     // 40000
    char* unk40008;                     // 40008
    char* unk40010;                     // 40010
    char* unk40018;                     // 40018
    unsigned int unk40020;              // 40020
    unsigned int unk40024;              // 40024
    unsigned int unk40028;              // 40028
    unsigned char _pad_4002C[0x4];
};
static_assert(sizeof(Struct_1415b85c0_streamHC) == 0x40030, "Struct_1415b85c0_streamHC layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" long long sub_1415b85c0(Struct_1415b85c0_streamHC* streamHC /* src: GUESS (medium) */, char* inputBase /* src: GUESS (medium) */) {
    // Stream state must be 8-byte aligned, otherwise reject
    if ((unsigned long long)streamHC & 7)
        return 1;
    crt_memset(streamHC, 0, 0x20000u);
    crt_memset(((Struct_1415b85c0_streamHC_2*)streamHC)->unk20000, 0xFF, 0x20000u);
    // Reset window fields: base/dictBase/end/dictLimit (0x40000-0x40018) and the 64KB-back window start
    streamHC->unk40028 = 0x10000;
    streamHC->unk40008 = inputBase - 0x10000;
    streamHC->unk40010 = inputBase - 0x10000;
    streamHC->unk40000 = inputBase;
    streamHC->unk40020 = 0x10000;
    streamHC->unk40024 = 0x10000;
    streamHC->unk40018 = inputBase;
    return 0;
}
