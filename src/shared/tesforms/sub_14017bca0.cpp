// name: ReleaseRefCountedPtr  // src: GUESS (confidence: low) (atomically decrements refcount at +0x28, then calls a virtual release on the owned sub-object at zer)
#include "types/BSHandleRefObject.h"
#include "types/Struct_14017bca0.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
extern "C" long long sub_14017bca0(Struct_14017bca0* slot /* src: GUESS (medium) pointer slot holding the refcounted object */);
extern "C" long long sub_14017bca0(Struct_14017bca0* slot /* src: GUESS (medium) pointer slot holding the refcounted object */) {
    s64 result;
    try {
        TESObjectREFR* refObj = (TESObjectREFR*)slot->unk00;  // src: GUESS (medium) ref-counted object pointed to by the slot
        result = 0;
        if (refObj) {
            volatile long* refCount = (volatile long*)&refObj->_refCount;  // src: GUESS (medium) intrusive refcount at +0x28
            unsigned int remaining = _InterlockedExchangeAdd(refCount, -1) - 1;  // src: GUESS (medium) count after decrement
            result = remaining;
            // Release the owned sub-object only when the low 10 bits of the count reach zero.
            if ((remaining & 0x3FF) == 0) {
                BSHandleRefObject* ownedSub = &static_cast<BSHandleRefObject&>(*refObj);  // src: GUESS (low) embedded sub-object at +0x20
                return ((long long (*)(void*))(*(const BSHandleRefObject_vtbl**)ownedSub)->DeleteThis)(ownedSub);
            }
        }
        return result;
    } catch (...) {
        throw;
    }
}
