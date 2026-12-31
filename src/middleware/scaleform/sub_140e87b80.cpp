// name: GStrokerAA::addTriangle  // src: GUESS (confidence: medium) (adds three vertex numbers to the paged triangle list and returns the place)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e87b80: append a 12-byte record (u64 key from edx:r8d, int from r9d) to a chunked pool at a1+0x78; returns the chunk pointer.
#include "types/Struct_140e87b80.h"

namespace {
// Struct_140e87b80_result: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e87b80_result {
    unsigned long long firstPair;           // 00  src: GUESS (low)
    int thirdVertex;                          // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e87b80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e87b80_a1 {
    unsigned char _pad_0[0x78];
    unsigned char triangles[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long trianglePageCount;           // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e87b80_a1) == 0x88, "Struct_140e87b80_a1 layout");
}
extern "C" void* GArrayPagedBase_allocatePage_87c70(Struct_140e87b80* self, unsigned long long page);  // 140e87c70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e87b80(Struct_140e87b80_a1* self, unsigned int firstVertex /* src: GUESS (medium) */, unsigned int secondVertex /* src: GUESS (medium) */, int thirdVertex /* src: GUESS (medium) */) {
    volatile unsigned int spill[2];
    spill[0] = firstVertex;
    spill[1] = secondVertex;
    unsigned long long vertexPair = *(unsigned long long*)spill;
    Struct_140e87b80* unk78 = (Struct_140e87b80*)&self->triangles;
    unsigned long long unk00 = unk78->triangleCount;
    unsigned long long page = unk00 >> 8;
    if (page >= self->trianglePageCount) {
        GArrayPagedBase_allocatePage_87c70(unk78, page);
        unk00 = unk78->triangleCount;
    }
    unsigned long long wordIndex = 3ULL * (unsigned char)unk00;
    char* result = ((char**)unk78->unk18)[page];
    ((Struct_140e87b80_result*)(&((unsigned int*)result)[wordIndex]))->firstPair = vertexPair;
    ((Struct_140e87b80_result*)(&((unsigned int*)result)[wordIndex]))->thirdVertex = thirdVertex;
    ++unk78->triangleCount;
    return (long long)result;
}
