// name: ReleaseRefByHandle  // src: GUESS (confidence: medium) (resolves handle via GetSmartPointer, decrements refcount at +0x28, calls vtable slot 1 on zero)
// sub_1407899b0: look up handle via sub_14018ff80, release the object's refcount (+0x28), vtable slot 1 on last ref.
#include "types/TESObjectREFR.h"
#include <intrin.h>

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" bool Actor_UpdateSkyCellSkin(void* obj);  // 140675e50

extern "C" int sub_1407899b0(int handleBits /* src: GUESS (medium) */) {
    try {
        unsigned handleId = handleBits;  // src: GUESS (medium) handle id copied from argument
        TESObjectREFR* resolvedPtr = 0;  // src: GUESS (medium) out-param of BSPointerHandleManagerInterface::GetSmartPointer
        bool status = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handleId, &resolvedPtr);  // src: GUESS (medium) result of handle lookup
        TESObjectREFR* obj = resolvedPtr;  // src: GUESS (medium) object resolved from the handle
        if (obj)
            status = Actor_UpdateSkyCellSkin(obj);  // src: GUESS (low)
        if (obj) {
            // refcount lives at +0x28; the object's release routine is reached via the vtable at +0x20
            long refCount = _InterlockedDecrement((volatile long*)&obj->_refCount);  // src: GUESS (medium) post-decrement refcount
            if ((refCount & 0x3ff) == 0)
                status = ((char (*)(BSHandleRefObject*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*obj))->DeleteThis)(&static_cast<BSHandleRefObject&>(*obj));  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1; al kept)
        }
        return status;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
