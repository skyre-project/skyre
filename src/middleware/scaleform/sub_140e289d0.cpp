// name: GFxVirtualPathIterator<GFxShapeNoStyles, GFxPathData>::GFxVirtualPathIterator<GFxShapeNoStyles, GFxPathData>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 1 matched callees agree; declared GFxVirtualPathIterator<GFxShapeNoStyles,GFxPathData>::GFxVirtualPathIterator<GFxShapeNoStyles,GFxPathData>(GFxShapeNoStyles const *))
// Allocates and initializes a 0x98-byte Scaleform shape path iterator object.
#include "types/GMemoryHeap.h"
#include "types/GFxShapeWithStyles.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e289d0_v2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e289d0_v2_2 {
    unsigned char _pad_0[0x48];
    unsigned char edgesIterator[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e289d0_v2_2) == 0x50, "Struct_140e289d0_v2_2 layout");
}

namespace {
// Struct_140e289d0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e289d0_v2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* shape;                        // 10  src: GUESS (low)
    unsigned long long paths;           // 18  src: GUESS (low)
    unsigned char curPaths[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int curPathIndex;                 // 38  src: GUESS (medium)
    unsigned int pathCount;                 // 3C  src: GUESS (medium)
    float scaleFactor;                        // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned long long edgesIterator;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x4];
    unsigned int unk54;                 // 54
    int startX;                          // 58  src: GUESS (low)
    int startY;                          // 5C  src: GUESS (low)
    unsigned char _pad_60[0x18];
    float edgeScale;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
    unsigned int commandType;                 // 80  src: GUESS (medium)
    float moveX;                        // 84  src: GUESS (medium)
    float moveY;                        // 88  src: GUESS (medium)
    unsigned char commandLeftFill[0x4];           // 8C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char commandRightFill[0x4];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char commandLineStyle[0x4];           // 94  src: SHAPE (embedded object: address only); name src: GUESS (low)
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
extern "C" void* sub_140e289d0(GFxShapeWithStyles* shape /* src: GUESS (medium) */) {
    int stat = 2;
    GMemoryHeap* heap = GMemory_pGlobalHeap;
    Struct_140e289d0_v2* edgesIter = (Struct_140e289d0_v2*)(char*)heap->vtbl->AllocAutoHeap_E(heap, shape, 0x98, &stat);
    if (!edgesIter)
        return 0;

    edgesIter->vtbl = vtbl_1418ef390;
    edgesIter->vtbl = DAT_141a3eb88;
    edgesIter->refCount = 1;
    edgesIter->shape = shape;
    edgesIter->paths = (unsigned long long)shape->Paths.pPaths;
    (*(Block24*)&edgesIter->curPaths) = *(const Block24*)&shape->Paths;
    edgesIter->curPathIndex = 0;
    edgesIter->pathCount = shape->Paths.PathsCount;

    float s;
    if ((shape->Flags & 2) != 0)
        s = kFloat_0p05;
    else
        s = kFloat_1_copy10;
    edgesIter->scaleFactor = s;

    edgesIter->edgesIterator = 0;
    edgesIter->unk54 = 0;

    if (edgesIter->curPathIndex < edgesIter->pathCount) {
        edgesIter->commandType = 0;
        sub_140e28f50(&edgesIter->shape, &edgesIter->commandLeftFill, &edgesIter->commandRightFill, &edgesIter->commandLineStyle);
        Block56 tmp;
        GFxPathData_EdgesIterator_ctor(&tmp, &edgesIter->shape);
        *(Block56*)((Struct_140e289d0_v2_2*)edgesIter)->edgesIterator = tmp;
        edgesIter->moveX = (float)edgesIter->startX * edgesIter->edgeScale;
        edgesIter->moveY = (float)edgesIter->startY * edgesIter->edgeScale;
    } else {
        edgesIter->commandType = 4;
    }
    return edgesIter;
}
