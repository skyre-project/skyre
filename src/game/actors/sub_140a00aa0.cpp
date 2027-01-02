// name: Papyrus_Actor_GetKiller  // src: EXE (Papyrus native registration "Actor"."GetKiller")
// Gets a refcounted object from the handle stored at self+0x108 (BSPointerHandle::get), with the usual release on the control block.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>

// Opaque_140a00aa0_reserved1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a00aa0_reserved1;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0

extern "C" void* sub_140a00aa0(BSScript__Internal__VirtualMachine* reserved0 /* src: GUESS (low) */, Opaque_140a00aa0_reserved1* reserved1 /* src: GUESS (low) */, Actor* self /* src: GUESS (high) */) {
    unsigned handle;  // src: GUESS (medium)
    TESObjectREFR* refObj;  // src: GUESS (medium)
    Actor* ret;  // src: GUESS (medium)
    if (!self->IsDead(0))
        return 0;
    handle = self->myKiller;
    refObj = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &refObj);
    ret = (Actor*)refObj;
    if (refObj) {
        // Refcount lives in the control block at +0x20; release it when the count drops to zero.
        char* ctrl = (char*)&static_cast<BSHandleRefObject&>(*refObj);  // src: GUESS (medium)
        if ((_InterlockedDecrement((volatile long*)&refObj->_refCount) & 0x3FF) == 0)
            ((NiRefObject*)ctrl)->DeleteThis();
    }
    return ret;  // src: GUESS (low)
}
