// name: hkKdTreeBuildingUtils::projectPrimitives  // src: GUESS (confidence: medium) (fills the 32-byte box records of a range from the source's virtual functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411607f0: fill 32-byte records [a2,a3) from virtual getters at vtbl+0x20/+0x28, prefetching ahead.
#include <intrin.h>

namespace {
// Struct_1411607f0_output_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411607f0_output_el_b {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1411607f0_output_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411607f0_output_el {
    unsigned char unk00[0x80];          // 00
    unsigned char unk80[0x8];           // 80
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411607f0(void* mediator /* src: GUESS (medium) */, int startIdx /* src: GUESS (medium) */, int endIdx /* src: GUESS (medium) */, char* output /* src: GUESS (medium) */) {
    int position = startIdx;
    char* i = (char*)&((Struct_1411607f0_output_el_b*)output)[(long long)startIdx];
    while (position < endIdx) {
        _mm_prefetch((char*)&((Struct_1411607f0_output_el*)i)->unk80[0], 0);
        unsigned long long primitiveId = (*(unsigned long long (**)(void*, int))(*(char**)mediator + 0x20))(mediator, position);
        __m128i primBounds;
        __m128i maxCorner;
        (*(void (**)(void*, unsigned long long, __m128i*))(*(char**)mediator + 0x28))(mediator, primitiveId, &primBounds);
        ((unsigned*)&primBounds)[2] = primitiveId;
        i += 0x20;
        ++position;
        _mm_store_si128((__m128i*)(i - 0x20), primBounds);
        ((unsigned*)&maxCorner)[1] = primitiveId >> 32;
        _mm_store_si128((__m128i*)(i - 0x10), maxCorner);
    }
}
