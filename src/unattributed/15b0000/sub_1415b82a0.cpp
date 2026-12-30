// name: LZ4_compress_fast_extState  // src: GUESS (confidence: medium) (8-byte alignment check, 128KB table clear, src-based window pointers, compressBound-based mode dispa)
// sub_1415b82a0: LZ4 stream-state init (alignment check, 2x128KB memset, table pointers, mode dispatch to sub_1415b63c0)
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1415b82a0_state_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b82a0_state_2 {
    unsigned char _pad_0[0x20000];
    unsigned char chainTable[0x8];  // 20000  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415b82a0_state_2) == 0x20008, "Struct_1415b82a0_state_2 layout");
}

namespace {
// Struct_1415b82a0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b82a0_state {
    unsigned char _pad_0[0x40000];
    char* end;                     // 40000  src: GUESS (medium)
    char* base;                     // 40008  src: GUESS (medium)
    char* dictBase;                     // 40010  src: GUESS (low)
    unsigned char _pad_40018[0x8];
    int dictLimit;                       // 40020  src: GUESS (low)
    int lowLimit;                       // 40024  src: GUESS (low)
    int startIndex;                       // 40028  src: GUESS (low)
    unsigned char _pad_4002C[0x4];
};
static_assert(sizeof(Struct_1415b82a0_state) == 0x40030, "Struct_1415b82a0_state layout");
}

extern "C" void* crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8
extern "C" int LZ4_compressBound(unsigned int inputSize);  // 1415aedb0
extern "C" char* LZ4HC_compress_generic(void* state, char* src, unsigned char* dst, unsigned srcSize,
                                        int a5, int a6, int mode);

extern "C" char* sub_1415b82a0(Struct_1415b82a0_state* state /* src: GUESS (medium) */,
                               char* src /* src: GUESS (medium) */,
                               unsigned char* dst /* src: GUESS (medium) */,
                               unsigned srcSize /* src: GUESS (medium) */,
                               int limit /* src: GUESS (low) */,
                               int extra /* src: GUESS (low) */) {
    // state must be 8-byte aligned
    if ((uintptr_t)state & 7)
        return nullptr;
    // clear first 128KB, fill second 128KB with 0xFF
    crt_memset(state, 0, 0x20000u);
    crt_memset(((Struct_1415b82a0_state_2*)state)->chainTable, 0xFF, 0x20000u);
    state->startIndex = 0x10000;
    state->base = src - 0x10000;
    state->dictBase = src - 0x10000;
    state->end = src;
    state->dictLimit = 0x10000;
    state->lowLimit = 0x10000;
    if (limit >= LZ4_compressBound(srcSize))
        return LZ4HC_compress_generic(state, src, dst, srcSize, limit, extra, 0);
    else
        return LZ4HC_compress_generic(state, src, dst, srcSize, limit, extra, 1);
}
