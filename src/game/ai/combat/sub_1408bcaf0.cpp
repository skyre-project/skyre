// name: ReadRefCountedPointer  // src: GUESS (confidence: medium) (reads object via ReadTaggedObject, AddRefs new, swaps into slot, releases old via vtable)
// sub_1408bcaf0: refcounted smart-pointer assign (fetch new ptr, AddRef, swap, Release old)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

namespace {
// Struct_1408bcaf0_newObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bcaf0_newObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bcaf0_newObj) == 0x10, "Struct_1408bcaf0_newObj layout");
}

extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" long long sub_1408bcaf0(volatile long** slot /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    long long newObj = (long long)ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldObj = *slot;  // src: GUESS (medium)
    if (oldObj != (volatile long*)newObj) {
        // AddRef the new object before swapping it into the slot
        if (newObj)
            _InterlockedIncrement((volatile long*)((Struct_1408bcaf0_newObj*)newObj)->refCount);
        *slot = (volatile long*)newObj;
        if (oldObj) {
            // Release the old object; the last reference frees it through vtable slot 1
            newObj = (unsigned)_InterlockedExchangeAdd(oldObj + 2, -1);
            if ((int)newObj == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return newObj;  // src: GUESS (low)
}
