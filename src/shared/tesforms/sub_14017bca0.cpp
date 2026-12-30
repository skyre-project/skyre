// name: NiPointer<TESObjectREFR>::~NiPointer  // src: GUESS (confidence: medium) (drops one reference of the held reference object and deletes it at zero)
#include "types/BSHandleRefObject.h"
#include "types/Struct_14017bca0.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
extern "C" long long sub_14017bca0(Struct_14017bca0* slot /* src: GUESS (medium) pointer slot holding the refcounted object */);
extern "C" long long sub_14017bca0(Struct_14017bca0* slot /* src: GUESS (medium) pointer slot holding the refcounted object */) {
    s64 result;
    try {
        TESObjectREFR* refObj = (TESObjectREFR*)slot->reference;  // src: GUESS (medium) ref-counted object pointed to by the slot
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
