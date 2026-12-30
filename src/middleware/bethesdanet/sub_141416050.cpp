// name: bnet::TransferEntry::TransferEntry_Move  // src: GUESS (confidence: high) (move constructor of a record holding two small-buffer vectors (at +0 and +0x48, inline buffer at +0x20 of each) plus a word at +0xA8)
// sub_141416050: move constructor of a record holding two small-buffer vectors (at +0 and +0x48,
// inline buffer at +0x20 of each) plus a word at +0xA8. A source vector that has spilled to the heap
// (cap != begin) has its triple stolen; an inline one is copied through sub_141270740 / sub_141270a00.
#include <intrin.h>

namespace {
// Struct_141416050_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141416050_a2 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x40];
    unsigned long long unk60;  // 60
    unsigned char _pad_68[0x40];
    unsigned short unkA8;  // A8
    unsigned char _pad_AA[0x6];
};
static_assert(sizeof(Struct_141416050_a2) == 0xB0, "Struct_141416050_a2 layout");
}

namespace {
// Struct_141416050_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141416050_a1 {
    unsigned char _pad_0[0xA8];
    unsigned short unkA8;  // A8
};
static_assert(sizeof(Struct_141416050_a1) == 0xAA, "Struct_141416050_a1 layout");
}

extern "C" void FixedString_39_Append(void* dst, const char* src, unsigned long long n);  // 141270740
extern "C" void FixedString_Append_70a00(long long* dst, long long src, unsigned long long n);  // 141270a00

namespace {
#define MOVE_VEC(D, S, COPY, SRCOFF) \
    { \
        unsigned long long* dq = (unsigned long long*)(D); \
        unsigned long long* sq = (unsigned long long*)(S); \
        dq[0] = 0; \
        dq[1] = 0; \
        dq[2] = 0; \
        dq[3] = 0; \
        *(unsigned char*)(dq + 4) = 0; \
        _ReadWriteBarrier(); \
        dq[1] = dq[0]; \
        if (sq[2] != sq[0]) { \
            if (dq != sq) { \
                dq[0] = sq[0]; \
                dq[1] = sq[1]; \
                dq[2] = sq[2]; \
                sq[0] = 0; \
                sq[1] = 0; \
                sq[2] = 0; \
            } \
            dq[3] = sq[3]; \
        } else { \
            COPY; \
        } \
        sq[3] = 0; \
        *(unsigned char*)(sq + 4) = 0; \
        sq[1] = sq[0]; \
    }
}

extern "C" void* sub_141416050(char* dest /* src: GUESS (high) */, char* source /* src: GUESS (high) */) {
    try {
        MOVE_VEC(dest, source, FixedString_39_Append(dest, source + 0x20, ((Struct_141416050_a2*)source)->unk18), 0)
        MOVE_VEC(dest + 0x48, source + 0x48, FixedString_Append_70a00((long long*)(dest + 0x48), (long long)(source + 0x68), ((Struct_141416050_a2*)source)->unk60), 0)
    } catch (...) { throw; }
    ((Struct_141416050_a1*)dest)->unkA8 = ((Struct_141416050_a2*)source)->unkA8;
    return dest;
}
