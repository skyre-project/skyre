// name: Papyrus_Actor_GetKiller  // src: EXE (Papyrus native registration "Actor"."GetKiller")
// Gets a refcounted object from the handle stored at self+0x108 (BSPointerHandle::get), with the usual release on the control block.
#include "types/NiRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140a00aa0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a00aa0_refObj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a00aa0_refObj) == 0x2C, "Struct_140a00aa0_refObj layout");
}

// Opaque_140a00aa0_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a00aa0_refObj;

// Opaque_140a00aa0_reserved1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a00aa0_reserved1;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0

extern "C" void* sub_140a00aa0(BSScript__Internal__VirtualMachine* reserved0 /* src: GUESS (low) */, Opaque_140a00aa0_reserved1* reserved1 /* src: GUESS (low) */, Actor* self /* src: GUESS (high) */) {
    unsigned handle;  // src: GUESS (medium)
    Struct_140a00aa0_refObj* refObj;  // src: GUESS (medium)
    Opaque_140a00aa0_refObj* ret;  // src: GUESS (medium)
    if (!self->IsDead(0))
        return 0;
    handle = self->myKiller;
    refObj = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &refObj);
    ret = (Opaque_140a00aa0_refObj*)refObj;
    if (refObj) {
        // Refcount lives in the control block at +0x20; release it when the count drops to zero.
        char* ctrl = (char*)&refObj->handleRefObject;  // src: GUESS (medium)
        if ((_InterlockedDecrement((volatile long*)&refObj->refCount) & 0x3FF) == 0)
            ((NiRefObject*)ctrl)->DeleteThis();
    }
    return ret;  // src: GUESS (low)
}
