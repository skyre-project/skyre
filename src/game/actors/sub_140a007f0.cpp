// name: Papyrus_Actor_GetDialogueTarget  // src: EXE (Papyrus native registration "Actor"."GetDialogueTarget")
// sub_140a007f0: read dword at a3+0x100, look up handle via sub_1402676c0, release the returned refcounted object.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <intrin.h>

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0

extern "C" __int64 sub_140a007f0(BSScript__Internal__VirtualMachine* unusedA1 /* src: GUESS (low) */, __int64 unusedA2 /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */) throw(...) {
    unsigned handleId = self->dialogueItemTarget;  // src: GUESS (high)
    TESObjectREFR* refCounted = 0;  // src: GUESS (high)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &refCounted);  // BSPointerHandle::get
    if (refCounted) {
        char* payload = (char*)&static_cast<BSHandleRefObject&>(*refCounted);  // src: GUESS (medium)
        long oldRefCount = _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1);  // src: GUESS (medium)
        // release the payload when the last reference drops
        if (((oldRefCount - 1) & 0x3FF) == 0)
            ((NiRefObject*)payload)->DeleteThis();
    }
    return (__int64)refCounted;
}
