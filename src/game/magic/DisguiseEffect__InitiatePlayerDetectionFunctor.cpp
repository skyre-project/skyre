// DisguiseEffect__InitiatePlayerDetectionFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DisguiseEffect__InitiatePlayerDetectionFunctor.h
#include "types/DisguiseEffect__InitiatePlayerDetectionFunctor.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
}
struct PlayerCharacter;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct RefRelease {
    char* refBlock;  // src: GUESS (medium) (ref block holding the smart-pointer target)
    ~RefRelease() {
        if (refBlock) {
            char* heldObj = refBlock + 0x20;  // src: GUESS (medium) (object held in the ref block)
            // Drop the refcount at +0x28; the last release calls the object's dtor slot.
            if (((_InterlockedExchangeAdd((volatile long*)(refBlock + 0x28), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)heldObj)->DeleteThis();
        }
    }
};
}

// sub_1405c62e0  name: DisguiseEffect::InitiatePlayerDetectionFunctor::operator()  // src: FO4_PDB (DisguiseEffect::InitiatePlayerDetectionFunctor::operator(), obj order: same position between paired neighbours, sim 0.82)
// sub_1405c62e0: resolve handle via sub_14018ff80, call vfunc +0x4c8 and sub_1406a2350 if it fails, then release the ref (returns true).
char DisguiseEffect__InitiatePlayerDetectionFunctor::sub_1405c62e0(unsigned* handle /* src: GUESS (medium) */) {
    SKD_FN(1405c62e0);
    DisguiseEffect__InitiatePlayerDetectionFunctor* owner /* src: GUESS (low) */ = this;
    RefRelease release;  // src: GUESS (medium) (scope guard for the ref)
    release.refBlock = 0;
    TESObjectREFR* handleRef = 0;  // src: GUESS (medium) (out-param of sub_14018ff80)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &handleRef);
    Actor* ref = (Actor*)handleRef;  // src: GUESS (medium) (smart pointer result)
    release.refBlock = (char*)ref;
    // If the vfunc at +0x4c8 reports failure, run the fallback with the owner's field.
    if (ref && !ref->IsDead(0))
        ref->AddDetectionListener((Actor*)g_pPlayer, (NiRefObject*)owner->listener, 3);
    return 1;
}
