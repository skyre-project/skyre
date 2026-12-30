// name: hkpMoppAssemblerNodeInfo::hkpMoppAssemblerNodeInfo  // src: GUESS (confidence: high) (builds a node info from the parent's info, a tree node and the code info)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14112e7b0: copy 0x44-byte header, rebuild delta table, init via sub_14112f150/sub_14112ee00.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14112e7b0_unk34: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14112e7b0_unk34 {
    unsigned char _pad_0[0xC];
    int childStart;                          // 0C  src: GUESS (low)
    int childSize;                          // 10  src: GUESS (low)
};
}

namespace {
// Struct_14112e7b0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112e7b0_s {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    float unk30;  // 30
    unsigned char _pad_34[0xC];
    double unk40;  // 40
};
static_assert(sizeof(Struct_14112e7b0_s) == 0x48, "Struct_14112e7b0_s layout");
}

namespace {
// Struct_14112e7b0_d_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14112e7b0_d_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14112e7b0_d_2) == 0x8, "Struct_14112e7b0_d_2 layout");
}

namespace {
// Struct_14112e7b0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14112e7b0_a3 {
    unsigned char _pad_0[0x34];
    unsigned char childOffsets[0x4];  // 34  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14112e7b0_a3) == 0x38, "Struct_14112e7b0_a3 layout");
}

namespace {
// Struct_14112e7b0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112e7b0_d {
    unsigned char _pad_0[0x4];
    char unk04;  // 04
    unsigned char _pad_5[0xB];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    int primitiveCount;                          // 38  src: GUESS (low)
    int childCount;                          // 3C  src: GUESS (medium)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14112e7b0_d) == 0x48, "Struct_14112e7b0_d layout");
}

extern "C" void sub_14112f150(void* a, void* b, void* c);
extern "C" void sub_14112ee00(void* a);

extern "C" __int64 sub_14112e7b0(__int64 dest /* src: GUESS (medium) */, __int64 parent /* src: GUESS (medium) */, int* source /* src: GUESS (medium) */, __int64 space /* src: GUESS (medium) */) {
    Struct_14112e7b0_d* d = (Struct_14112e7b0_d*)dest;
    const Struct_14112e7b0_s* s = (Struct_14112e7b0_s*)parent;
    _mm_storeu_ps((float*)((Struct_14112e7b0_d_2*)d)->unk00, _mm_loadu_ps((const float*)((const char*)s + 0x00)));
    _mm_storeu_ps((float*)&d->unk10, _mm_loadu_ps(&s->unk10));
    _mm_storeu_ps((float*)&d->unk20, _mm_loadu_ps(&s->unk20));
    _mm_storeu_ps((float*)&d->unk30, _mm_loadu_ps(&s->unk30));
    _mm_store_sd((double*)&d->unk40, _mm_load_sd(&s->unk40));
    d->primitiveCount = source[0xB] - source[0xA];
    int unk3C = source[0xC];
    int index = 0;
    d->childCount = unk3C;
    if (source[0xC] > 0) {
        long long childOffset = (char*)dest - (char*)source;
        char* unk34 = (char*)((Struct_14112e7b0_a3*)source)->childOffsets;
        do {
            ++index;
            ((Struct_14112e7b0_unk34*)((char*)unk34 + childOffset))->childStart = *(int*)unk34;
            ((Struct_14112e7b0_unk34*)((char*)unk34 + childOffset))->childSize = ((int*)unk34)[1] - *(int*)unk34;
            unk34 += 4;
        } while (index < source[0xC]);
    }
    sub_14112f150((void*)dest, source, (void*)space);
    *(int*)dest = *(const int*)parent + 1;
    d->unk04 = 0;
    sub_14112ee00((void*)dest);
    return dest;
}
