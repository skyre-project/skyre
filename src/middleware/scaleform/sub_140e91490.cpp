// name: GTessellator::growMonotoneAndConnect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.877, 1 matched callees agree; declared void GTessellator::growMonotoneAndConnect(GTessellator::ScanChainType *,unsigned int,bool))
// Conditional cache-slot update: store the masked id on float match, else dispatch to sub_140e8f500 / sub_140e8fa10 / sub_140e91320.
#include "types/GTessellator__ScanChainType.h"
#include "types/GTessellator.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e91490_ent_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e91490_ent_el {
    unsigned char _pad_0[0x4];
    float y;  // 04  src: GUESS (low)
};
}

namespace {
// Struct_140e91490_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e91490_v5 {
    unsigned char _pad_0[0xC];
    unsigned int index;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140e91490_v5) == 0x10, "Struct_140e91490_v5 layout");
}

namespace {
// Struct_140e91490_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91490_v4 {
    unsigned char _pad_0[0x18];
    void* pendingBase;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e91490_v4) == 0x20, "Struct_140e91490_v4 layout");
}

extern "C" void GTessellator_connectPendingToLeft(void* self, GTessellator__ScanChainType* chain, unsigned int targetVertex);  // 140e8f500
extern "C" void GTessellator_growMonotone(GTessellator* self, void* tessellatorMonotoneType, unsigned int vertex);  // 140e91320
extern "C" void GTessellator_connectPendingToRight(void* self, GTessellator__ScanChainType* chain, unsigned int targetVertex);  // 140e8fa10

extern "C" void sub_140e91490(GTessellator* self, GTessellator__ScanChainType* chain, unsigned int vertex) {
    if (!chain)
        return;
    Struct_140e91490_v4* unk08 = (Struct_140e91490_v4*)(void*)chain->monotone;
    if (!unk08)
        return;
    Struct_140e91490_v5* unk18 = (Struct_140e91490_v5*)unk08->pendingBase;
    if (!unk18) {
        GTessellator_growMonotone(self, unk08, vertex);
        return;
    }
    uint64_t idx = vertex & 0xBFFFFFFFu;
    char* tbl = (char*)self->EventVertices_Pages;
    char* ent = ((char**)tbl)[(idx >> 10)];
    float ref = ((Struct_140e91490_ent_el*)ent)[(idx & 0x3FF)].y;
    if (*(float*)unk18 == ref) {
        unk18->index = idx;
    } else if (vertex & 0x40000000u) {
        GTessellator_connectPendingToLeft(self, chain, vertex);
    } else {
        GTessellator_connectPendingToRight(self, chain, vertex);
    }
}
