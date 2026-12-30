// PathFollowerStateUpdateData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathFollowerStateUpdateData.h
#include "types/PathFollowerStateUpdateData.h"
#include "types/IMovementState.h"
#include "types/ActorState.h"
#include <intrin.h>
namespace {
// Struct_1412455b0_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412455b0_record_2 {
    unsigned char _pad_0[0xC];
    unsigned char eulerAngles[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412455b0_record_2) == 0x10, "Struct_1412455b0_record_2 layout");
}
namespace {
// Struct_1412455b0_refObj_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1412455b0_refObj::unk00; class not known)
struct Struct_1412455b0_refObj_unk00 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1412455b0_refObj_unk00) == 0xC, "Struct_1412455b0_refObj_unk00 layout");
}
namespace {
// Struct_1412455b0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412455b0_refObj {
    Struct_1412455b0_refObj_unk00* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSPathingRequest,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1412455b0_refObj) == 0x8, "Struct_1412455b0_refObj layout");
}
// Opaque_1412455b0_extra30: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412455b0_extra30;
// Opaque_1412455b0_extra38: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412455b0_extra38;
namespace {
// Struct_1412455b0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412455b0_record {
    void* position;                        // 00  src: GUESS (medium)
    void* positionTail;                        // 08  src: GUESS (low)
    void* angles;                        // 10  src: GUESS (low)
    void* request;                      // 18  // src: FO4_PDB (confidence: medium) (PathFollowerStateUpdateData::spRequest)
    void* path;                         // 20  // src: FO4_PDB (confidence: medium) (PathFollowerStateUpdateData::spPath)
    void* movementState;                // 28  // src: FO4_PDB (confidence: medium) (PathFollowerStateUpdateData::rMovementState)
    void* unk30;                        // 30
    void* unk38;                        // 38
    float valueA;                        // 40  src: GUESS (low)
    float valueB;                        // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_1412455b0_record) == 0x48, "Struct_1412455b0_record layout");
}

// sub_1412455b0  name: PathFollowerStateUpdateData::PathFollowerStateUpdateData  // src: FO4_PDB (order: between 141244cf0 and 1412456d0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 136, here 162)
void* PathFollowerStateUpdateData::Construct_1412455b0(void* refObj__p, volatile long** refCounter /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, void* extra30__p, void* extra38__p, float valueA /* src: GUESS (low) */, float valueB /* src: GUESS (low) */) {
    SKD_FN(1412455b0);
    Struct_1412455b0_record* record /* src: GUESS (medium) */ = (Struct_1412455b0_record*)this;
    Struct_1412455b0_refObj* refObj /* src: GUESS (medium) */ = (Struct_1412455b0_refObj*)refObj__p;
    Opaque_1412455b0_extra30* extra30 /* src: GUESS (low) */ = (Opaque_1412455b0_extra30*)extra30__p;
    Opaque_1412455b0_extra38* extra38 /* src: GUESS (low) */ = (Opaque_1412455b0_extra38*)extra38__p;
    record->position = 0;
    record->positionTail = 0;
    record->angles = 0;
    record->request = refObj->ptr;
    if (refObj->ptr)
        _InterlockedIncrement((volatile long*)&refObj->ptr->unk08);
    *(volatile long**)&record->path = *refCounter;
    if (*refCounter)
        _InterlockedIncrement(*refCounter);
    record->movementState = owner;
    record->unk30 = extra30;
    record->unk38 = extra38;
    record->valueA = valueA;
    record->valueB = valueB;
    ((IMovementState*)owner)->DoGetLocation((clib::NiPoint3*)record);
    ActorState* target = (ActorState*)record->movementState;  // src: GUESS (medium) stored owner, re-read before vcall [retyped target -> ActorState: GUESS (confidence: medium), read off the code]
    target->DoGetEulerAngles((clib::NiPoint3*)((Struct_1412455b0_record_2*)record)->eulerAngles);
    return record;  // src: GUESS (low)
}
