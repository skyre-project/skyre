// name: GTessellator::replaceMonotone_140e92900  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.774))
// sub_140e92900: conditional slot claim/move keyed by index flag byte at a1+0x40
#include "types/GTessellator__ScanChainType.h"
#include "types/GTessellator.h"
#include <intrin.h>

namespace {
// Struct_140e92900_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e92900_a2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140e92900_a2) == 0x10, "Struct_140e92900_a2 layout");
}

namespace {
// Struct_140e92900_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e92900_result {
    long long head;                    // 00  src: GUESS (low)
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned int style;                 // 14  src: GUESS (low)
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e92900_result) == 0x20, "Struct_140e92900_result layout");
}

extern "C" void* GTessellator_startMonotone_92f80(void*, unsigned int);  // 140e92f80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e92900(GTessellator* self, GTessellator__ScanChainType* object /* src: GUESS (low) */, unsigned int style /* src: GUESS (medium) */) {
    Struct_140e92900_result* result = (Struct_140e92900_result*)self->VisibleStyles;
    if (((char*)result)[style]) {
        result = (Struct_140e92900_result*)(void*)object->monotone;
        if (result) {
            if (result->style != style) {
                if (result->head) {
                    __m128i* newMonotone = (__m128i*)GTessellator_startMonotone_92f80(self, style);
                    __m128i* unk08 = (__m128i*)(void*)object->monotone;
                    *newMonotone = *unk08;
                    newMonotone[1] = unk08[1];
                    result = (Struct_140e92900_result*)(void*)object->monotone;
                    result->head = 0;
                    result->unk08 = -1;
                    result->unk10 = 0xFFFFFFFF;
                    result->unk18 = 0;
                }
            }
            result->style = style;
        } else {
            result = (Struct_140e92900_result*)GTessellator_startMonotone_92f80(self, style);
            *(void**)&object->monotone = result;
        }
    }
    return (__int64)result;
}
