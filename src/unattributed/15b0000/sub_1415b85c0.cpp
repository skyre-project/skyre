// name: LZ4HC_init_internal  // src: GUESS (confidence: high) (zeroes hashTable, fills chainTable with 0xFF, sets base/dictBase/end/dictLimit to inputBase-64KB, ma)
// LZ4_resetStreamStateHC: align-check a1, memset 0x20000 zero + 0x20000 0xFF, reset stream state fields

namespace {
// Struct_1415b85c0_streamHC_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b85c0_streamHC_2 {
    unsigned char _pad_0[0x20000];
    unsigned char chainTable[0x8];  // 20000  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415b85c0_streamHC_2) == 0x20008, "Struct_1415b85c0_streamHC_2 layout");
}

namespace {
// Struct_1415b85c0_streamHC: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b85c0_streamHC {
    unsigned char _pad_0[0x40000];
    char* end;                     // 40000  src: GUESS (medium)
    char* base;                     // 40008  src: GUESS (medium)
    char* dictBase;                     // 40010  src: GUESS (low)
    char* inputBuffer;                     // 40018  src: GUESS (medium)
    unsigned int dictLimit;              // 40020  src: GUESS (low)
    unsigned int lowLimit;              // 40024  src: GUESS (low)
    unsigned int startIndex;              // 40028  src: GUESS (low)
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
    crt_memset(((Struct_1415b85c0_streamHC_2*)streamHC)->chainTable, 0xFF, 0x20000u);
    // Reset window fields: base/dictBase/end/dictLimit (0x40000-0x40018) and the 64KB-back window start
    streamHC->startIndex = 0x10000;
    streamHC->base = inputBase - 0x10000;
    streamHC->dictBase = inputBase - 0x10000;
    streamHC->end = inputBase;
    streamHC->dictLimit = 0x10000;
    streamHC->lowLimit = 0x10000;
    streamHC->inputBuffer = inputBase;
    return 0;
}
