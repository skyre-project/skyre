// name: GFxVirtualPathIterator<GFxShapeNoStyles, GFxPathData>::GFxVirtualPathIterator<GFxShapeNoStyles, GFxPathData>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 1 matched callees agree; declared GFxVirtualPathIterator<GFxShapeNoStyles,GFxPathData>::GFxVirtualPathIterator<GFxShapeNoStyles,GFxPathData>(GFxShapeNoStyles const *))
// Allocates and initializes a 0x98-byte Scaleform shape path iterator object.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3e7f0.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e289d0_v2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e289d0_v2_2 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e289d0_v2_2) == 0x50, "Struct_140e289d0_v2_2 layout");
}

namespace {
// Struct_140e289d0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e289d0_v2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* shape;                        // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned char unk20[0x18];          // 20  src: SHAPE (embedded object: address only)
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    float unk40;                        // 40
    unsigned char _pad_44[0x4];
    unsigned long long unk48;  // 48
    unsigned char _pad_50[0x4];
    unsigned int unk54;                 // 54
    int unk58;                          // 58
    int unk5C;                          // 5C
    unsigned char _pad_60[0x18];
    float unk78;  // 78
    unsigned char _pad_7C[0x4];
    unsigned int unk80;                 // 80
    float unk84;                        // 84
    float unk88;                        // 88
    unsigned char unk8C[0x4];           // 8C  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x4];           // 90  src: SHAPE (embedded object: address only)
    unsigned char unk94[0x4];           // 94  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e289d0_v2) == 0x98, "Struct_140e289d0_v2 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_1418ef390[];
extern "C" char DAT_141a3eb88[];
extern "C" float DAT_1417ed69c;
extern "C" float DAT_141b5be28;

extern "C" void sub_140e28f50(void* source, void* firstOut, void* secondOut, void* thirdOut);
extern "C" void* GFxPathData_EdgesIterator_ctor(void* self, void* pathDataPathsIterator);  // 140e24520

namespace {
struct Block24 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};
struct Block56 {
    uint64_t w[7];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e289d0(GVClass_141a3e7f0* shape /* src: GUESS (medium) */) {
    int stat = 2;
    GMemoryHeap* heap = GMemory_pGlobalHeap;
    Struct_140e289d0_v2* edgesIter = (Struct_140e289d0_v2*)(char*)heap->vtbl->AllocAutoHeap_E(heap, shape, 0x98, &stat);
    if (!edgesIter)
        return 0;

    edgesIter->unk00 = vtbl_1418ef390;
    edgesIter->unk00 = DAT_141a3eb88;
    edgesIter->unk08 = 1;
    edgesIter->shape = shape;
    edgesIter->unk18 = shape->unk58;
    (*(Block24*)&edgesIter->unk20) = *(const Block24*)&shape->unk58;
    edgesIter->unk38 = 0;
    edgesIter->unk3C = shape->unk60;

    float s;
    if ((shape->unk38 & 2) != 0)
        s = kFloat_0p05;
    else
        s = kFloat_1_copy10;
    edgesIter->unk40 = s;

    edgesIter->unk48 = 0;
    edgesIter->unk54 = 0;

    if (edgesIter->unk38 < edgesIter->unk3C) {
        edgesIter->unk80 = 0;
        sub_140e28f50(&edgesIter->shape, &edgesIter->unk8C, &edgesIter->unk90, &edgesIter->unk94);
        Block56 tmp;
        GFxPathData_EdgesIterator_ctor(&tmp, &edgesIter->shape);
        *(Block56*)((Struct_140e289d0_v2_2*)edgesIter)->unk48 = tmp;
        edgesIter->unk84 = (float)edgesIter->unk58 * edgesIter->unk78;
        edgesIter->unk88 = (float)edgesIter->unk5C * edgesIter->unk78;
    } else {
        edgesIter->unk80 = 4;
    }
    return edgesIter;
}
