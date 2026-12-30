// MovementParametersFixed: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementParametersFixed.h
#include "types/NiRefObject.h"
#include "types/BSPathingStreamWrite.h"
#include "types/MovementParametersFixed.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14078f680_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078f680_ref {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (low)
    unsigned char refCount[0x98];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char movementState[0x8];           // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14078f680_ref) == 0xC8, "Struct_14078f680_ref layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float IMovementState_NormalizeSpeed(void* self, float x);  // 1411d6a50
extern "C" float DAT_141b5be28;
namespace {
struct RefHold {
    char* p;
    ~RefHold() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" float IMovementState_NormalizeAcceleration(void* obj, float x);  // 1411d6c10
namespace {
struct RefRelease {
    char* refObj;  // src: GUESS (medium) refcounted object whose ref is dropped on scope exit
    __forceinline ~RefRelease() {
        // Drop the ref; when the low 10 bits of the new count hit zero, call the release slot.
        if (refObj && ((_InterlockedExchangeAdd((volatile long*)(refObj + 0x28), -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)(refObj + 0x20))->DeleteThis();
    }
};
}
extern "C" float IMovementState_NormalizeRotationSpeed(void* obj, float f);  // 1411d6b30
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium) - object whose refcount is released on exit
    RefGuard() : p(0) {}
    ~RefGuard() {
        if (p) {
            char* o = p + 0x20;  // src: GUESS (medium) - embedded release target
            unsigned n = (unsigned)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;  // src: GUESS (medium)
            if ((n & 0x3ff) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" float IMovementState_NormalizeAngleAcceleration(void* self, float f);  // 1411d6dd0
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned int DAT_14324f08c;
extern "C" char DAT_14192da40[];
extern "C" char DAT_1418cc4d8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14078f560  name: MovementParametersFixed::GetMaxSpeed  // src: LE_MAP (?GetMaxSpeed@MovementParametersFixed@@UBEMXZ, matched by vtable slot 0x1 of MovementParametersFixed)
float MovementParametersFixed::GetScaledSpeedForTarget() {
    SKD_FN(14078f560);
    float result = kFloat_1_copy10;  // src: GUESS (medium)
    Actor* target = 0;  // src: GUESS (medium)
    // +0x24 is padding in the inferred layout, so the handle is read as a raw offset.
    BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&this->actorHandle[0], (char**)&target);
    RefHold g;
    g.p = (char*)target;
    if (target)
        result = IMovementState_NormalizeSpeed(&static_cast<ActorState&>(*target), this->maxSpeed);  // src: COMMONLIB (ActorState base at +0xC0)
    return result;
}

// sub_14078f5f0  name: MovementParametersFixed::GetAcceleration  // src: LE_MAP (?GetAcceleration@MovementParametersFixed@@UBEMXZ, matched by vtable slot 0x2 of MovementParametersFixed)
// Looks up an object via sub_1402676c0, returns sub_1411d6c10(obj+0xC0, a1->f14) or 1.0f, then releases the ref.
float MovementParametersFixed::GetSpeedScaleForTarget() {
    SKD_FN(14078f5f0);
    RefRelease g;  // src: GUESS (medium) RAII guard releasing the looked-up ref
    g.refObj = nullptr;
    Actor* obj = nullptr;  // src: GUESS (medium) actor resolved from the handle at this+0x24
    BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&this->actorHandle[0], (char**)&obj);
    g.refObj = (char*)obj;
    float r = 1.0f;  // src: GUESS (high) default result when lookup fails
    if (obj)
        r = IMovementState_NormalizeAcceleration(&static_cast<ActorState&>(*obj), this->acceleration);  // src: COMMONLIB (ActorState base at +0xC0)
    return r;
}

// sub_14078f680  name: MovementParametersFixed::GetDeceleration  // src: LE_MAP (?GetDeceleration@MovementParametersFixed@@UBEMXZ, matched by vtable slot 0x3 of MovementParametersFixed)
// sub_14078f680: fetch handle from a1+0x24, evaluate sub_1411d6c10 on it (else 1.0f), then release the ref.
float MovementParametersFixed::GetSpeedMultiplier() {
    SKD_FN(14078f680);
    float result = kFloat_1_copy10;  // src: GUESS (medium)
    char* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&this->actorHandle[0], &resolved);
    Struct_14078f680_ref* ref = (Struct_14078f680_ref*)resolved;  // src: GUESS (medium)
    if (ref)
        result = IMovementState_NormalizeAcceleration(&ref->movementState, this->deceleration);
    if (ref) {
        // release the ref; free via vtable slot 1 when the count drops to zero
        long old = _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1);  // src: GUESS (low)
        if (((old - 1) & 0x3FF) == 0)
            ((NiRefObject*)&ref->handleRefObject)->DeleteThis();
    }
    return result;
}

// sub_14078f710  name: MovementParametersFixed::GetMaxRotationSpeed  // src: LE_MAP (?GetMaxRotationSpeed@MovementParametersFixed@@UBEMXZ, matched by vtable slot 0x5 of MovementParametersFixed)
// Float getter: resolves object via sub_1402676c0 (BSPointerHandle::get), returns sub_1411d6b30(obj+0xC0, self->maxRotationSpeed) or 1.0f, releasing obj refcount.
float MovementParametersFixed::GetMaxRotationSpeed_14078f710() {
    SKD_FN(14078f710);
    RefGuard g;  // src: GUESS (high)
    float result = kFloat_1_copy10;  // src: GUESS (high) - default 1.0f when the handle does not resolve
    Actor* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&this->actorHandle[0], (char**)&resolved);
    Actor* obj = resolved;  // src: GUESS (medium)
    g.p = (char*)obj;
    if (obj) {
        float f = this->maxRotationSpeed;  // src: GUESS (medium)
        result = IMovementState_NormalizeRotationSpeed(&static_cast<ActorState&>(*obj), f);  // src: COMMONLIB (ActorState base at +0xC0)
    }
    return result;
}

// sub_14078f7a0  name: MovementParametersFixed::GetAngleAcceleration  // src: LE_MAP (?GetAngleAcceleration@MovementParametersFixed@@UBEMXZ, matched by vtable slot 0x4 of MovementParametersFixed)
// Fetches a ref-counted object via sub_1402676c0, returns sub_1411d6dd0(obj+0xC0, this->f20) or 1.0f, releases the ref.
float MovementParametersFixed::GetAngleAcceleration_14078f7a0() {
    SKD_FN(14078f7a0);
    float speedMultiplier = 1.0f;  // src: GUESS (medium) -- default when no object is resolved
    Actor* obj = 0;  // src: GUESS (medium) -- ref-counted actor fetched via handle at +0x24
    BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&this->actorHandle[0], (char**)&obj);
    RefRel g;  // src: GUESS (low) -- scope guard that releases the object ref
    g.p = (char*)obj;
    if (obj) {
        speedMultiplier = IMovementState_NormalizeAngleAcceleration(&static_cast<ActorState&>(*obj), this->angleAcceleration);  // src: COMMONLIB (ActorState base at +0xC0)  // src: GUESS (low)
    }
    return speedMultiplier;  // src: GUESS (low)
}

// sub_14078f830  name: MovementParametersFixed::GetType  // src: LE_MAP (?GetType@MovementParametersFixed@@UBEIXZ, matched by vtable slot 0x6 of MovementParametersFixed)
// sub_14078f830: lazily initializes DAT_14324f08c via sub_140ce2240("MovementParametersFixed") and returns it.
unsigned int MovementParametersFixed::GetHandle() {
    SKD_FN(14078f830);
    if (MovementParametersFixed_GetClassType_icrc == 0) {
        BSCRC32_GenerateCRC_e2240(&MovementParametersFixed_GetClassType_icrc, str_MovementParametersFixed, 0);
    }
    return MovementParametersFixed_GetClassType_icrc;
}

// sub_14078f860  name: MovementParametersFixed::Write  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of IMovementParameters; the LE vtable of the class has the same number of slots and this function there)
// sub_14078f860: calls obj->vtbl[1] four times with float fields 0x10..0x1c of this, tail-calls a fifth with field 0x20.
long long MovementParametersFixed::Write(BSPathingStreamWrite* target /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(14078f860);
    void** obj = (void**)target;  // src: GUESS (medium)  // target's class is not in the headers, so its vtable is read by offset
    (*(void (**)(void*, float))((char*)*obj + 8))(obj, this->maxSpeed);
    (*(void (**)(void*, float))((char*)*obj + 8))(obj, this->acceleration);
    (*(void (**)(void*, float))((char*)*obj + 8))(obj, this->deceleration);
    (*(void (**)(void*, float))((char*)*obj + 8))(obj, this->maxRotationSpeed);
    return (*(long long (**)(void*, float))((char*)*obj + 8))(obj, this->angleAcceleration);
}

// sub_14078f8d0  name: MovementParametersFixed::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IMovementParameters; the LE vtable of the class has the same number of slots and this function there)
// sub_14078f8d0: visits five fields at this+0x10..+0x20 through a2's vtable slot 1; returns the last call's result.
__int64 MovementParametersFixed::Read(void** archive /* src: GUESS (medium) */) {
    SKD_FN(14078f8d0);
    typedef void (*VFnV)(void*, void*);
    typedef __int64 (*VFnR)(void*, void*);
    // archive's vtable slot 1 is called with each field's address; the last call's result is returned.
    (*(VFnV*)((char*)*archive + 8))(archive, &this->maxSpeed);
    (*(VFnV*)((char*)*archive + 8))(archive, &this->acceleration);
    (*(VFnV*)((char*)*archive + 8))(archive, &this->deceleration);
    (*(VFnV*)((char*)*archive + 8))(archive, &this->maxRotationSpeed);
    return (*(VFnR*)((char*)*archive + 8))(archive, &this->angleAcceleration);
}

// sub_14078f930  name: MovementParametersFixed::`scalar deleting destructor'  // src: LE_MAP (??_GMovementParametersFixed@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementParametersFixed)
MovementParametersFixed* MovementParametersFixed::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14078f930);
    (*(void**)this) = IMovementParameters_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
