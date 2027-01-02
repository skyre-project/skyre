// name: Papyrus_Actor_GetCombatTarget  // src: EXE (Papyrus native registration "Actor"."GetCombatTarget")
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <intrin.h>
#include <windows.h>

// Opaque_140a00720_unk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a00720_unk;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 1402676c0
// Looks up handle from self+0x104 and releases the returned refcounted object if non-null.
extern "C" void* sub_140a00720(BSScript__Internal__VirtualMachine* ctx /* src: GUESS (low) */, Opaque_140a00720_unk* unk /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */) throw(...) {
    unsigned handle = self->currentCombatTarget;  // src: GUESS (medium) handle stored at +0x104
    TESObjectREFR* obj = 0;  // src: GUESS (low) resolved object returned by BSPointerHandle::get
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &obj);
    if (obj) {
        char* releaser = (char*)&static_cast<BSHandleRefObject&>(*obj);  // src: GUESS (medium) embedded object with vtable
        long refCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) - 1;  // src: GUESS (medium) refcount at +0x28
        if ((refCount & 0x3ff) == 0)
            ((NiRefObject*)releaser)->DeleteThis();
        return obj;
    }
    return obj;
}
