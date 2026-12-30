// name: GTessellator::nextChainInBundle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900; declared unsigned int GTessellator::nextChainInBundle(unsigned int,unsigned int,unsigned int)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GTessellator.h"

namespace {
// Struct_140e91590_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91590_v4 {
    unsigned char _pad_0[0x10];
    int vertex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e91590_v4) == 0x18, "Struct_140e91590_v4 layout");
}

namespace {
// Struct_140e91590_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91590_v5 {
    unsigned char _pad_0[0x10];
    int vertex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e91590_v5) == 0x18, "Struct_140e91590_v5 layout");
}
extern "C" long long sub_140e91590(GTessellator* self, unsigned int below, unsigned int above, int vertex) {
    Struct_140e91590_v4* chainBelow = 0;
    Struct_140e91590_v5* chainAbove = 0;
    if ((unsigned long long)below < self->ChainsBelow_Size)
        chainBelow = &((Struct_140e91590_v4*)self->ChainsBelow)[(unsigned long long)below];
    if ((unsigned long long)above < self->ChainsAbove_Size)
        chainAbove = &((Struct_140e91590_v5*)self->ChainsAbove)[(unsigned long long)above];
    if (chainBelow) {
        if (!chainAbove)
            goto LABEL_11;
        if (chainBelow->vertex == chainAbove->vertex)
            return 0;
    }
    if (chainAbove && chainAbove->vertex == vertex)
        return 2;
LABEL_11:
    if (chainBelow && chainBelow->vertex == vertex)
        return 3;
    return 0;
}
