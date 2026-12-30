// name: hkpMoppMachine_QueryWithScale  // src: GUESS (confidence: low) (builds scale and offset from the code's info and runs sub_140b8fb70)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b8e250: builds scale/offset SSE params on the stack and forwards to sub_140b8fb70.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140b8e250_v16: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b8e250_v16 {
    unsigned char _pad_0[0xC];
    float radius;  // 0C  src: GUESS (low)
};
}

namespace {
// Struct_140b8e250_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8e250_a1 {
    unsigned char _pad_0[0x1C];
    float scale;                        // 1C  src: GUESS (medium)
    unsigned long long codeData;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8e250_a1) == 0x28, "Struct_140b8e250_a1 layout");
}

namespace {
// Struct_140b8e250_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8e250_a2 {
    unsigned char _pad_0[0xC];
    float radius;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b8e250_a2) == 0x10, "Struct_140b8e250_a2 layout");
}
extern "C" long long hkpMoppUsingFloatAabbVirtualMachine_queryMoppTree(void* a, void* b, unsigned long long c, void* d);  // 140b8fb70
extern "C" char DAT_1419f6880[];
extern "C" long long sub_140b8e250(__m128* moppCode /* src: GUESS (medium) */, __m128* queryPt /* src: GUESS (medium) */, long long query /* src: GUESS (medium) */, long long queryCtx /* src: GUESS (medium) */) {
    struct Frame {
        long long v10;
        __m128i si;
        char pad0[8];
        __m128 v12[2];
        long long v13[3];
        int v14;
        long long v15;
        char pad1[0x18];
        __m128 v16;
    } f;
    float inv = 1.0f / ((Struct_140b8e250_a1*)moppCode)->scale;
    f.v13[0] = query;
    unsigned long long unk20 = ((Struct_140b8e250_a1*)moppCode)->codeData;
    f.v10 = 0;
    f.v14 = *(int*)&inv;
    f.v15 = queryCtx;
    f.si = _mm_load_si128((const __m128i*)DAT_1419f6880);
    f.v12[0] = _mm_setzero_ps();
    __m128 scaled = _mm_mul_ss(_mm_set_ss(inv), _mm_set_ss(16777216.0f));
    f.v12[1] = _mm_shuffle_ps(scaled, scaled, 0);
    __m128 offset = _mm_sub_ps(*queryPt, moppCode[1]);
    __m128 scaledOffset = _mm_add_ps(offset, offset);
    f.v16 = _mm_shuffle_ps(scaledOffset, _mm_unpackhi_ps(scaledOffset, f.v16), 0xC4);
    ((Struct_140b8e250_v16*)(&f.v16))->radius = ((Struct_140b8e250_a2*)queryPt)->radius * 2.0f;
    return hkpMoppUsingFloatAabbVirtualMachine_queryMoppTree(f.v13, &f.v10, unk20, f.v12);
}
