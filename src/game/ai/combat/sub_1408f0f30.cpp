// name: CombatController::RefreshTargetFromHandle  // src: GUESS (confidence: low) (resolves handle from request+0x10 via BSPointerHandle::get, refs owner, calls RefreshCachedObject, r)
// sub_1408f0f30: acquire handle via sub_1402676c0, call sub_1406a56b0 with a ref-held owner, then release refs.
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/CombatPathT.h"
#include <windows.h>
#include <intrin.h>
struct Actor;

namespace {
// Struct_1408f0f30_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0f30_ownerRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408f0f30_ownerRef) == 0x10, "Struct_1408f0f30_ownerRef layout");
}

namespace {
// Struct_1408f0f30_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0f30_owner {
    void* ownerRef;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408f0f30_owner) == 0x8, "Struct_1408f0f30_owner layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, void* param_2);  // 1406a56b0

extern "C" unsigned char sub_1408f0f30(Struct_1408f0f30_owner* owner /* src: GUESS (medium) */, CombatPathT* request /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x58..0x64 {handleId +0x0, flag +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x8 + 0x10];
    using slf_v10_t0 = unsigned int;
    slf_v10_t0& handleId = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v10_t0) <= 0x8, "splitlocal_fix: handleId overruns its retail slot");
    using slf_v10_t1 = volatile int;
    slf_v10_t1& handleFlag = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v10_t1) <= 0x4, "splitlocal_fix: handleFlag overruns its retail slot");
    handleId = request->actor;
    handleFlag = 0;
    Actor* handle = 0;  // src: GUESS (medium)
    Struct_1408f0f30_ownerRef* ownerRef = 0;  // src: GUESS (medium)
    bool ownerHeld = false;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (medium)

    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &handle);
    Actor* ref = handle;  // src: GUESS (medium)
    if (ref) {
        ownerRef = (Struct_1408f0f30_ownerRef*)owner->ownerRef;
        // take a reference on the owner before the call
        if (ownerRef)
            _InterlockedIncrement((volatile long*)&ownerRef->refCount);
        ref = handle;
        ownerHeld = true;
        handleFlag = 1;
        result = Actor_SetPathfindingGoal_a56b0(ref, &ownerRef) ? 1 : 0;
    }
    if (ownerHeld) {
        if (ownerRef) {
            // drop the owner reference; destroy when the count hits zero
            if (_InterlockedExchangeAdd((volatile long*)&ownerRef->refCount, -1) == 1) {
                ((PolymorphicObject*)ownerRef)->DeletingDtor(1);
            }
            ref = handle;
        }
    }
    if (ref) {
        // release the handle reference
        long prevCount = _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1);  // src: GUESS (medium)
        if (((prevCount - 1) & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*ref).DeleteThis();
    }
    return result;
}
