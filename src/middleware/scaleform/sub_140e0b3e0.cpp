// name: GFx_DefineShapeLoader  // src: SCALEFORM_SDK (same string literals 0.624, 2 matched callees agree; declared void GFx_DefineShapeLoader(GFxLoadProcess *,GFxTagInfo const &))
// sub_140e0b3e0: ShapeLoader debug dump; allocates a 0x98 record and calls the bound-rect helpers.
#include "types/Struct_140e05a40.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e0b3e0_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e0b3e0_unk18 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_140e0b3e0_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e0b3e0_x10 {
    unsigned char _pad_0[0x40];
    char* preprocessParams;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_140e0b3e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e0b3e0_self {
    unsigned char _pad_0[0x18];
    void* loadStates;                        // 18  src: GUESS (low)
    unsigned char logBase[0x28];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char stream[0x348];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int loadState;                         // 390  src: GUESS (medium)
    unsigned char _pad_394[0x4];
};
static_assert(sizeof(Struct_140e0b3e0_self) == 0x398, "Struct_140e0b3e0_self layout");
}

namespace {
// Struct_140e0b3e0_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e0b3e0_unk38 {
    unsigned char _pad_0[0x38];
    char* bindHeap;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0b3e0_unk38) == 0x40, "Struct_140e0b3e0_unk38 layout");
}

namespace {
// Struct_140e0b3e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e0b3e0_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e0b3e0_unk00) == 0x60, "Struct_140e0b3e0_unk00 layout");
}

namespace {
// Struct_140e0b3e0_stateObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0b3e0_stateObj {
    unsigned char _pad_0[0x18];
    float shapeScale;                        // 18  src: GUESS (low)
    char unk1C;                         // 1C
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_140e0b3e0_stateObj) == 0x20, "Struct_140e0b3e0_stateObj layout");
}

namespace {
// Struct_140e0b3e0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxResource at the same offsets
struct Struct_140e0b3e0_record {
    void* __vftable;                        // 00
    int RefCount;                          // 08
    unsigned char _pad_C[0x4];
    void* pLib;                        // 10
    int characterId;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char shape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0b3e0_record) == 0x28, "Struct_140e0b3e0_record layout");
}
extern "C" char DAT_141a3d060[];
extern "C" char DAT_141a3d078[];
extern "C" char DAT_141a2b938[];
extern "C" char DAT_141a3ce18[];
extern "C" char DAT_141a9a998[];
extern "C" void GFxMovieDataDef_LoadTaskData_AddResource(void*, unsigned int*, void*);  // 140d7da90
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void sub_140e77d60(void*, unsigned int, unsigned int, unsigned int);
extern "C" void GFxConstShapeWithStyles_Read(void*, Struct_140e05a40*, int, int, bool);  // 140e2a4b0
extern "C" void GFxConstShapeWithStyles_ctor(void*);  // 140e24710
extern "C" void GFxResource_Release_07fb0(void**);  // 140d07fb0
extern "C" void GRefCountImplCore_dtor_f3100(void**);  // 140cf3100
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0

extern "C" void sub_140e0b3e0(Struct_140e05a40* self /* src: GUESS (medium) */, int* params /* src: GUESS (medium) */) {
    unsigned int packedRect;  // src: GUESS (low)  -- unsigned short result of sub_140d4faa0
    Struct_140e0b3e0_record* record;  // src: GUESS (medium)  -- 0x98 allocation
    int* rectSource;  // src: GUESS (low)  -- falls back to self+0x48 when self+0x3E8 is null
    Struct_140e0b3e0_stateObj* stateObj;  // src: GUESS (low)  -- reached through self+0x18 -> +0x10 -> +0x40
    void* dispatchArgs[7];  // 0x38: sub_140e77d60 initialises the object up to +0x34 (retail room 0x40)  // src: GUESS (low)
    unsigned int rectCopy;  // src: GUESS (low)
    void* v9;

    packedRect = (unsigned short)GFxLoadProcess_ReadU16((char*)self);
    GFxLogBase_LogParse_2b8b0(((Struct_140e0b3e0_self*)self)->logBase, str_ShapeLoaderId, (int)packedRect);

    record = (Struct_140e0b3e0_record*)(*(void* (**)(void*, unsigned int, unsigned int))(*(char**)(((Struct_140e0b3e0_unk38*)self->loadTaskData)->bindHeap) + 0x50))(
        ((Struct_140e0b3e0_unk38*)self->loadTaskData)->bindHeap, 0x98, 0);
    if (record) {
        record->pLib = 0;
        record->__vftable = GFxResource_vftable;
        record->RefCount = 1;
        record->characterId = 0x40000;
        record->__vftable = DAT_141a3ce18;
        GFxConstShapeWithStyles_ctor(&record->shape);
    } else {
        record = 0;
    }

    rectSource = (int*)self->overrideStream;
    if (!rectSource)
        rectSource = (int*)((Struct_140e0b3e0_self*)self)->stream;
    GFxConstShapeWithStyles_Read(&record->shape, self, params[0], params[2] + params[3] + rectSource[0x14] - rectSource[0x15] - rectSource[0x13], true);

    stateObj = (Struct_140e0b3e0_stateObj*)((Struct_140e0b3e0_x10*)(((Struct_140e0b3e0_unk18*)(((Struct_140e0b3e0_self*)self)->loadStates))->unk10))->preprocessParams;
    if (stateObj) {
        sub_140e77d60(dispatchArgs, stateObj->unk1C != 0 ? 0x10u : 0u, 0xFFFFFFFFu, 0xFFFFFFFFu);
        (*(void (**)(void*, float, void*))((Struct_140e0b3e0_unk00*)record->__vftable)->unk58)(record, stateObj->shapeScale, dispatchArgs);  // retail: movss xmm1,[rsi+0x18] (rsi = stateObj); v9 was never set
        if (dispatchArgs[2])
            RefCountImpl_Release(dispatchArgs[2]);
        dispatchArgs[0] = GFxState_vftable;
        GRefCountImplCore_dtor_f3100(dispatchArgs);
    }

    GFxLogBase_LogParse_2b8b0(((Struct_140e0b3e0_self*)self)->logBase, str_boundRect);
    if (!(((Struct_140e0b3e0_self*)self)->loadState)) {
        rectCopy = packedRect;
        GFxMovieDataDef_LoadTaskData_AddResource(self->loadTaskData, &rectCopy, record);
    }
    if (record)
        GFxResource_Release_07fb0((void**)record);
}
