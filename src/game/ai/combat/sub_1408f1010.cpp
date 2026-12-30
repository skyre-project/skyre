// name: CombatController::RefreshTargetHandle  // src: GUESS (confidence: low) (resolves a handle via BSPointerHandle::get, holds owner refcount, calls Actor::CombatStateActiveChange, )
// sub_1408f1010: cloned from sub_1408f0f30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1408f1010: acquire handle via sub_1402676c0, call sub_1406a56b0 with a ref-held owner, then release refs.
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/CombatPathT.h"
#include <windows.h>
#include <intrin.h>
struct Actor;

namespace {
// Struct_1408f1010_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f1010_owner {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408f1010_owner) == 0x10, "Struct_1408f1010_owner layout");
}

namespace {
// Struct_1408f1010_owner_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f1010_owner_slot {
    void* request;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f1010_owner_slot) == 0x8, "Struct_1408f1010_owner_slot layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, void* param_2);  // 1406a56b0

extern "C" unsigned char sub_1408f1010(Struct_1408f1010_owner_slot* owner_slot /* src: GUESS (medium) */, CombatPathT* ctx /* src: GUESS (low) */) {
    // splitlocal_fix: retail stack record rsp+0x58..0x64 {handle_key +0x0, handle_state +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x8 + 0x10];
    using slf_v10_t0 = unsigned int;
    slf_v10_t0& handle_key = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v10_t0) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = volatile int;
    slf_v10_t1& handle_state = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x8 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_v10_t1) <= 0x4, "splitlocal_fix: v11 overruns its retail slot");
    handle_key = ctx->actor;
    handle_state = 0;
    Actor* handle_out = 0;  // src: GUESS (medium)
    Struct_1408f1010_owner* owner = 0;  // src: GUESS (medium)
    bool owner_held = false;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (high)

    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle_key, &handle_out);
    Actor* obj = handle_out;  // src: GUESS (medium)
    if (obj) {
        owner = (Struct_1408f1010_owner*)owner_slot->request;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->refCount);
        obj = handle_out;
        owner_held = true;
        handle_state = 1;
        result = Actor_SetPathfindingGoal_a56b0(obj, &owner) ? 1 : 0;
    }
    // release the owner reference taken above
    if (owner_held) {
        if (owner) {
            if (_InterlockedExchangeAdd((volatile long*)&owner->refCount, -1) == 1) {
                ((PolymorphicObject*)owner)->DeletingDtor(1);
            }
            obj = handle_out;
        }
    }
    if (obj) {
        long old = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
        if (((old - 1) & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*obj).DeleteThis();
    }
    return result;
}
