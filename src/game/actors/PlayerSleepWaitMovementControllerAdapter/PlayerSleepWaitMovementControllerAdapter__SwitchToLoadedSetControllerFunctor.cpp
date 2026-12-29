// PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/MovementControllerNPC.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140650d00_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140650d00_obj {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140650d00_obj) == 0x130, "Struct_140650d00_obj layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool Actor_MoveToSafePoint(char* self, bool force);  // 140693c70
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
namespace {

struct RefPtr {
    char* p;
    __forceinline RefPtr(char* src) : p(src) {
        if (src)
            _InterlockedIncrement((volatile long*)(src + 8));
    }
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* ref = p + 0x20;  // src: GUESS (medium) inner refcount block at +0x20
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

}

// sub_140650d00  name: PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSetControllerFunctor::operator()  // src: LE_MAP (??RSwitchToLoadedSetControllerFunctor@PlayerSleepWaitMovementControllerAdapter@@UAE_NV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched by vtable slot 0x0 of PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSetControllerFunctor)
// Resolves a handle and updates its associated refcounted controller and +0x128 sub-interface.
char PlayerSleepWaitMovementControllerAdapter__SwitchToLoadedSetControllerFunctor::sub_140650d00(unsigned* handle /* src: GUESS (high) */) {
    SKD_FN(140650d00);
    (void)((void*)this);
    HandleGuard hg;  // src: GUESS (medium) holds the resolved handle target
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &hg.p);
    if (hg.p) {
        char* raw = *(char**)Actor_QMovementControllerNPC(hg.p);  // src: GUESS (medium) object pointer from handle
        RefPtr sp(raw);  // src: GUESS (medium) keeps the object alive for this scope
        Struct_140650d00_obj* obj = (Struct_140650d00_obj*)sp.p;  // src: GUESS (medium) controller object
        if (!obj || !((MovementControllerNPC*)obj)->GetControlsDriven()) {
            Actor_MoveToSafePoint(hg.p, false);
        }
        if (obj) {
            IMovementMotionDrivenControl* sub = (IMovementMotionDrivenControl*)&obj->unk128;  // src: GUESS (medium) +0x128 sub-interface [retyped vcall IMovementMotionDrivenControl: GUESS (confidence: medium), read off the code]
            sub->OnMoveToHigh();
            sub->SetMotionDriven();
        }
    }
    return 1;
}
