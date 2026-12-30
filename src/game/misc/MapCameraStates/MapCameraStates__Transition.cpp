// MapCameraStates__Transition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapCameraStates__Transition.h
#include "polymorphic_object.h"
#include "types/MapCameraStates__World.h"
#include "types/TESCameraState.h"
#include "types/MapCameraStates__Transition.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct MapCameraStates__World;
struct TransitionState;

namespace {
// Struct_140997330_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140997330_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140997330_refObj) == 0x10, "Struct_140997330_refObj layout");
}

namespace {
// Struct_1409987e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409987e0_this {
    unsigned char _pad_0[0x70];
    char* worldState;                        // 70  src: GUESS (medium)
    float thresholdZ;                        // 78  src: GUESS (medium)
    char hasTriggered;                         // 7C  src: GUESS (medium)
    unsigned char _pad_7D[0x3];
    unsigned int moveMode;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1409987e0_this) == 0x88, "Struct_1409987e0_this layout");
}

namespace {
// Struct_140997330_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140997330_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x68];
    char* unk70;  // 70
};
static_assert(sizeof(Struct_140997330_self) == 0x78, "Struct_140997330_self layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141806460[];
extern "C" int TransitionState_Begin(TransitionState* self);  // 140559570
extern "C" unsigned char MapCameraStates_World_UpdateLandHeightPick(MapCameraStates__World* p);  // 140998410
extern "C" void TransitionState_Update(TransitionState* a, void* b);  // 1405591d0
extern "C" __int64 WorldCameraMode_DoCameraMoveTransition(void);  // 1409a03e0
extern "C" void WorldCameraMode_UndoCameraMoveTransition(void);  // 1409a0600

// sub_140997330  name: MapCameraStates::Transition::`scalar deleting destructor'  // src: LE_MAP (??_GTransition@MapCameraStates@@UAEPAXI@Z, matched by vtable slot 0x0 of MapCameraStates::Transition)
// TESCameraState scalar-deleting-style dtor: release +0x70 refcount, set vptr, optional free(0x88), return this.
MapCameraStates__Transition* MapCameraStates__Transition::Destruct_140997330(char freeFlag /* src: GUESS (high) */) {
    SKD_FN(140997330);
    Struct_140997330_self* self = (Struct_140997330_self*)this;  // src: GUESS (high)
    Struct_140997330_refObj* refObj = (Struct_140997330_refObj*)self->unk70;  // src: GUESS (medium) refcounted member at +0x70
    // Drop one reference; when it was the last, call the object's slot-0 destructor.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    self->vtbl = TESCameraState_vftable;  // reset vptr to this class's vtable
    if ((freeFlag & 1) != 0)  // scalar-deleting flag: free the 0x88-byte object
        operator_delete_sized(self, 0x88u);
    return (MapCameraStates__Transition*)self;
}

// sub_1409987c0  name: MapCameraStates::Transition::Begin  // src: LE_MAP (?Begin@Transition@MapCameraStates@@MAEXXZ, matched by vtable slot 0x1 of MapCameraStates::Transition)
// sub_1409987c0: call sub_140559570(obj), zero byte obj+0x7C, return the call's char result
char MapCameraStates__Transition::Exit() {
    SKD_FN(1409987c0);
    char result = TransitionState_Begin((TransitionState*)this);  // src: GUESS (medium)
    ((char*)this)[0x7C] = 0;
    return result;
}

// sub_1409987e0  name: MapCameraStates::Transition::Update  // src: LE_MAP (?Update@Transition@MapCameraStates@@MAEXAAV?$BSTSmartPointer@VTESCameraState@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x3 of MapCameraStates::Transition)
__int64 MapCameraStates__Transition::Update(void* arg /* src: GUESS (low) */) {
    SKD_FN(1409987e0);
    MapCameraStates__World* inner = (MapCameraStates__World*)((Struct_1409987e0_this*)this)->worldState;  // src: GUESS (medium) sub-object at +0x70
    if (inner && (int)inner->id == 0) {
        MapCameraStates_World_UpdateLandHeightPick(inner);  // TESForm::UpdateOffsetPosition
        ((TESCameraState*)inner)->GetTranslation(&this->zoomDestination);
        ((TESCameraState*)inner)->GetRotation(&this->destinationRotation[0]);
    }
    TransitionState_Update((TransitionState*)this, arg);  // TransitionState::UpdateCameraTransition
    struct {
        __int64 a;
        float b;
    } s = {0, 0.0f};  // src: GUESS (medium) out-param filled by the virtual query
    __int64 retVal = ((long long (*)(void*, void*))(*(const MapCameraStates__Transition_vtbl**)this)->GetTranslation)(this, &s.a);  // src: GUESS (medium) virtual query fills s
    if (!((Struct_1409987e0_this*)this)->hasTriggered) {  // already triggered once
        unsigned mode = ((Struct_1409987e0_this*)this)->moveMode;  // src: GUESS (medium) 1 = above threshold, 2 = below
        retVal = mode;
        if (mode == 1) {
            if (s.b > ((Struct_1409987e0_this*)this)->thresholdZ) {
                retVal = WorldCameraMode_DoCameraMoveTransition();  // Sky::Reset  // src: GUESS (low)
                ((Struct_1409987e0_this*)this)->hasTriggered = 1;
            }
        } else if (mode == 2 && s.b < ((Struct_1409987e0_this*)this)->thresholdZ) {
            WorldCameraMode_UndoCameraMoveTransition();  // TES::ResetSkyAndWeatherState
            ((Struct_1409987e0_this*)this)->hasTriggered = 1;
        }
    }
    return retVal;  // src: GUESS (low)
}
