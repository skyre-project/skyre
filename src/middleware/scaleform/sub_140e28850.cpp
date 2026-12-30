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
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    char unk44;                         // 44
    unsigned char _pad_45[0x53];
    void* unk98;                        // 98
    int unkA0;                          // A0
    unsigned char _pad_A4[0x4];
    int unkA8;                          // A8
    float unkAC;                        // AC
    float unkB0;                        // B0
    int unkB4;                          // B4
    int unkB8;                          // B8
    int unkBC;                          // BC
};
static_assert(sizeof(Struct_140e28850_v2) == 0xC0, "Struct_140e28850_v2 layout");
}

namespace {
// Struct_140e28850_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e28850_v5 {
    unsigned char _pad_0[0x40];
    int unk40;                          // 40
    int unk44;                          // 44
    unsigned char _pad_48[0x38];
    float unk80;                        // 80
    signed char unk84;                  // 84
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
    result->unk00 = GRefCountImplCore_vftable;
    result->unk08 = 1;
    result->unk00 = DAT_141a3eb78;
    GFxSwfPathData_PathsIterator_ctor(&result->unk10, self);
    result->unk98 = 0;
    result->unkA0 = 0;
    if (result->unk44 == 1) {
        result->unkA8 = 4;
        return result;
    }
    result->unkA8 = 0;
    result->unkB4 = result->unk38;
    result->unkB8 = result->unk3C;
    result->unkBC = result->unk40;
    signed char unk44 = result->unk44;
    Pair16 pair;
    pair.p = (char*)&result->unk10;
    pair.z = 0;
    pair.pad = 0;
    if (unk44 >= 0 && unk44 != 1) {
        do
            GFxSwfPathData_PathsIterator_ReadNext(&result->unk10);
        while (result->unk44 == 3);
    }
    *(Pair16*)&result->unk98 = pair;
    Struct_140e28850_v5* unk98 = (Struct_140e28850_v5*)result->unk98;
    float unk40 = unk98->unk40;
    result->unkAC = unk40;
    result->unkB0 = unk98->unk44;
    if (unk98->unk84 < 0) {
        result->unkAC = unk40 * unk98->unk80;
        result->unkB0 = unk98->unk80 * result->unkB0;
    }
    return result;
}
