// PathFollowerStateTurnToAngle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathFollowerStateTurnToAngle.h
#include "types/IMovementQueryState.h"
#include "polymorphic_object.h"
#include "types/Struct_141246930.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/PathFollowerStateTurnToAngle.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141246930_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141246930_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141246930_oldRef) == 0x10, "Struct_141246930_oldRef layout");
}

namespace {
// Struct_141246930_sharedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141246930_sharedRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141246930_sharedRef) == 0x10, "Struct_141246930_sharedRef layout");
}

namespace {
// Struct_141246930_output: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141246930_output {
    unsigned char _pad_0[0x4];
    float angleX;                        // 04  src: GUESS (low)
    float angleY;                        // 08  src: GUESS (low)
    float angleZ;                        // 0C  src: GUESS (low)
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    float targetAngleX;                        // 18  src: GUESS (low)
    float targetAngleY;                        // 1C  src: GUESS (low)
    float targetAngleZ;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    char* parameters;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141246930_output) == 0x38, "Struct_141246930_output layout");
}

namespace {
// Struct_141246930_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141246930_unk18 {
    unsigned char _pad_0[0xF8];
    Struct_141246930_sharedRef* defaultParameters;  // F8  // src: FO4_PDB (confidence: medium) (BSPathingRequest::spDefaultParameters)
};
static_assert(sizeof(Struct_141246930_unk18) == 0x100, "Struct_141246930_unk18 layout");
}
extern "C" void** IPathFollowerState_ctor(void** base /* src: GUESS (low) */);  // 141245570
extern "C" char DAT_141acb3d8[];
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" void* PathFollowerStateTurnToAngle_ctor(PathFollowerStateTurnToAngle*);  // 141246880
extern "C" int PathFollowerStateTurnToAngle_Update(PathFollowerStateTurnToAngle* self, char* a2, char* a3);  // 141246930
extern "C" char DAT_143350908[];
extern "C" char Actor_IsFacingTarget(void* a, void* b);  // 1412445e0
extern "C" void ComputeAimAngles_442d0(void* a, void* b, float* c);  // 1412442d0
extern "C" void IPathFollowerState_dtor(void** a);  // 141245590
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141246880  name: PathFollowerStateTurnToAngle::PathFollowerStateTurnToAngle  // src: FO4_PDB (PathFollowerStateTurnToAngle::PathFollowerStateTurnToAngle, name bridge: our GUESS name, sim 0.93, call graph consistent)
// PathFollowerStateTurnToAngle ctor: base ctor, vptr, field init, returns this.
PathFollowerStateTurnToAngle* PathFollowerStateTurnToAngle::Construct() {
    SKD_FN(141246880);
    IPathFollowerState_ctor((void**)this);  // src: GUESS (low)
    *(void**)this = PathFollowerStateTurnToAngle_vftable;
    // fields past the vptr are not in the header yet; offsets kept as raw accesses
    this->faceTargetType = 0;
    this->faceTargetPoint.x = NiPoint3_INFINITY_POINT3;
    this->faceTargetPoint.y = g_ConstructElem34Range_float;
    this->faceTargetPoint.z = g_ConstructElem34Range_float_2;
    this->faceTargetAngle = 0;
    // 0x7F7FFFFF is FLT_MAX stored as raw bits
    this->faceTargetAngleToleranceCCW = 0x7F7FFFFF;
    return this;  // src: GUESS (low)
}

// sub_141246930  name: PathFollowerStateTurnToAngle::Update  // src: FO4_PDB (PathFollowerStateTurnToAngle::Update, vtable sim 0.69)
int PathFollowerStateTurnToAngle::Update(Struct_141246930* input /* src: GUESS (low) */, char* output /* src: GUESS (low) */) {
    SKD_FN(141246930);
    IMovementControllerRegisterInterface* ownerObj = (IMovementControllerRegisterInterface*)input->unk30;  // src: GUESS (low)
    if (ownerObj) {
        char* ownerChild = (char*)ownerObj->GetInterface_3(IMovementQueryState_TypeString);  // src: GUESS (low)
        if (ownerChild) {
            if (!((IMovementQueryState*)ownerChild)->CanIgnoreFaceTarget())
                return 1;
        }
    }
    if (Actor_IsFacingTarget(&this->faceTargetType, input->unk28))
        return 1;
    float pos[3];  // src: GUESS (medium) target vector copied from input+0xc
    pos[0] = input->unk0C;
    pos[1] = input->unk10;
    pos[2] = input->unk14;
    ComputeAimAngles_442d0(&this->faceTargetType, input->unk28, pos);
    ((Struct_141246930_output*)output)->unk14 = 0x3f000000u;
    ((Struct_141246930_output*)output)->targetAngleX = pos[0];
    ((Struct_141246930_output*)output)->targetAngleY = pos[1];
    ((Struct_141246930_output*)output)->targetAngleZ = pos[2];
    *(unsigned*)output = 0x3f800000u;
    ((Struct_141246930_output*)output)->angleX = pos[0];
    ((Struct_141246930_output*)output)->angleY = pos[1];
    ((Struct_141246930_output*)output)->angleZ = pos[2];
    ((Struct_141246930_output*)output)->unk10 = 0;
    Struct_141246930_sharedRef* sharedRef = ((Struct_141246930_unk18*)input->request)->defaultParameters;  // src: GUESS (low) refcounted object
    if (sharedRef)
        _InterlockedIncrement((volatile long*)&sharedRef->refCount);  // take a reference before storing it
    ((Struct_141246930_output*)output)->unk28 = 0x3f800000u;
    Struct_141246930_oldRef* oldRef = (Struct_141246930_oldRef*)((Struct_141246930_output*)output)->parameters;  // src: GUESS (low) previous refcounted value
    if ((char*)sharedRef != (char*)oldRef) {
        if (sharedRef)
            _InterlockedIncrement((volatile long*)&sharedRef->refCount);
        ((Struct_141246930_output*)output)->parameters = (char*)sharedRef;
        if (oldRef) {
            int oldCount = _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1);  // src: GUESS (medium) refcount before decrement
            if (oldCount == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);  // last reference released
        }
    }
    if (sharedRef) {
        int oldCount = _InterlockedExchangeAdd((volatile long*)&sharedRef->refCount, -1);  // src: GUESS (medium) refcount before decrement
        if (oldCount == 1)
            ((PolymorphicObject*)sharedRef)->DeletingDtor(oldCount);  // last reference released
    }
    return 0;
}

// sub_141246ab0  name: PathFollowerStateTurnToAngle::`scalar deleting destructor'  // src: FO4_PDB (PathFollowerStateTurnToAngle::`scalar deleting destructor', vtable sim 0.71)
// sub_141246ab0: scalar deleting dtor for PathFollowerStateTurnToAngle (vtable store, base dtor, optional delete of 0x20 bytes)
PathFollowerStateTurnToAngle* PathFollowerStateTurnToAngle::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141246ab0);
    *((void**)this) = PathFollowerStateTurnToAngle_vftable;
    IPathFollowerState_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flags requests freeing the 0x20-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
