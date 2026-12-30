// name: GFxConstShapeNoStyles::GetPathsIterator  // src: SCALEFORM_SDK (slot 18 of GFxConstShapeNoStyles's vtable 141a3e130 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initializes a 0xC0-byte refcounted object; applies float scale fixups when state != 1.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e28850_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e28850_v2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char pathIterator[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int leftFill;                          // 38  src: GUESS (medium)
    int rightFill;                          // 3C  src: GUESS (medium)
    int lineStyle;                          // 40  src: GUESS (medium)
    char record;                         // 44  src: GUESS (medium)
    unsigned char _pad_45[0x53];
    void* edgesIterator;                        // 98  src: GUESS (medium)
    int edgeIndex;                          // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
    int commandType;                          // A8  src: GUESS (medium)
    float moveX;                        // AC  src: GUESS (medium)
    float moveY;                        // B0  src: GUESS (medium)
    int commandLeftFill;                          // B4  src: GUESS (medium)
    int commandRightFill;                          // B8  src: GUESS (medium)
    int commandLineStyle;                          // BC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e28850_v2) == 0xC0, "Struct_140e28850_v2 layout");
}

namespace {
// Struct_140e28850_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e28850_v5 {
    unsigned char _pad_0[0x40];
    int moveX;                          // 40  src: GUESS (low)
    int moveY;                          // 44  src: GUESS (low)
    unsigned char _pad_48[0x38];
    float scaleFactor;                        // 80  src: GUESS (medium)
    signed char pathFlags;                  // 84  src: GUESS (medium)
    unsigned char _pad_85[0x3];
};
static_assert(sizeof(Struct_140e28850_v5) == 0x88, "Struct_140e28850_v5 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3eb78[];

extern "C" void GFxSwfPathData_PathsIterator_ctor(void* p, void* shapeBase);  // 140e24b00
extern "C" void GFxSwfPathData_PathsIterator_ReadNext(void* p);  // 140e2a5f0

namespace {
struct Pair16 {
    char* p;
    int z;
    int pad;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e28850(void* self) {
    int statId = 2;
    Struct_140e28850_v2* result = (Struct_140e28850_v2*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0xC0, &statId);
    if (!result)
        return 0;
    result->vtbl = GRefCountImplCore_vftable;
    result->refCount = 1;
    result->vtbl = DAT_141a3eb78;
    GFxSwfPathData_PathsIterator_ctor(&result->pathIterator, self);
    result->edgesIterator = 0;
    result->edgeIndex = 0;
    if (result->record == 1) {
        result->commandType = 4;
        return result;
    }
    result->commandType = 0;
    result->commandLeftFill = result->leftFill;
    result->commandRightFill = result->rightFill;
    result->commandLineStyle = result->lineStyle;
    signed char unk44 = result->record;
    Pair16 pair;
    pair.p = (char*)&result->pathIterator;
    pair.z = 0;
    pair.pad = 0;
    if (unk44 >= 0 && unk44 != 1) {
        do
            GFxSwfPathData_PathsIterator_ReadNext(&result->pathIterator);
        while (result->record == 3);
    }
    *(Pair16*)&result->edgesIterator = pair;
    Struct_140e28850_v5* unk98 = (Struct_140e28850_v5*)result->edgesIterator;
    float unk40 = unk98->moveX;
    result->moveX = unk40;
    result->moveY = unk98->moveY;
    if (unk98->pathFlags < 0) {
        result->moveX = unk40 * unk98->scaleFactor;
        result->moveY = unk98->scaleFactor * result->moveY;
    }
    return result;
}
