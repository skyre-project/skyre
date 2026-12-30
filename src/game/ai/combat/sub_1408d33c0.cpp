// name: ReadSmartPointer  // src: GUESS (confidence: medium) (reads an object from the stream, swaps it into the slot with refcount inc on new and dec/free-via-vt)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

namespace {
// Struct_1408d33c0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d33c0_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d33c0_oldObj) == 0x10, "Struct_1408d33c0_oldObj layout");
}

namespace {
// Struct_1408d33c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d33c0_slot {
    void* refTarget;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d33c0_slot) == 0x8, "Struct_1408d33c0_slot layout");
}

extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" long long sub_1408d33c0(Struct_1408d33c0_slot* slot /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    long long newObj = (long long)ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    Struct_1408d33c0_oldObj* oldObj = (Struct_1408d33c0_oldObj*)slot->refTarget;  // src: GUESS (medium)
    if ((char*)oldObj != (char*)newObj) {
        // +8 holds the refcount: take a reference on the new object
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 8));
        slot->refTarget = (void*)newObj;
        if (oldObj) {
            // drop the reference on the old object; free it via vtable slot 1 when it hits zero
            newObj = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);
            if ((int)newObj == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return newObj;  // src: GUESS (low)
}
