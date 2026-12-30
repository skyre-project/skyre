// name: Papyrus_Actor_GetCombatTarget  // src: EXE (Papyrus native registration "Actor"."GetCombatTarget")
#include "types/NiRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_140a00720_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a00720_obj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a00720_obj) == 0x2C, "Struct_140a00720_obj layout");
}

// Opaque_140a00720_unk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a00720_unk;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 1402676c0
// Looks up handle from self+0x104 and releases the returned refcounted object if non-null.
extern "C" void* sub_140a00720(BSScript__Internal__VirtualMachine* ctx /* src: GUESS (low) */, Opaque_140a00720_unk* unk /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */) {
    try {
        unsigned handle = self->currentCombatTarget;  // src: GUESS (medium) handle stored at +0x104
        Struct_140a00720_obj* obj = 0;  // src: GUESS (low) resolved object returned by BSPointerHandle::get
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &obj);
        if (obj) {
            char* releaser = (char*)&obj->handleRefObject;  // src: GUESS (medium) embedded object with vtable
            long refCount = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1;  // src: GUESS (medium) refcount at +0x28
            if ((refCount & 0x3ff) == 0)
                ((NiRefObject*)releaser)->DeleteThis();
            return obj;
        }
        return obj;
    } catch (...) {
        throw;
    }
}
