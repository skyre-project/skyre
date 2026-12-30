// name: CombatTargetLocation::LoadData  // src: GUESS (confidence: low) (swaps a refcounted object at this+0x20 read from stream, then loads 12 bytes a position at this+0x28)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

namespace {
// Struct_1408bd120_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bd120_self {
    unsigned char _pad_0[0x20];
    void* ref;                        // 20  src: GUESS (medium)
    unsigned char position[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408bd120_self) == 0x30, "Struct_1408bd120_self layout");
}

extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090: ReadTaggedObject

// Swaps shared-ref at this+0x20 to sub_140855090(a2) (refcount +8), then tail-calls sub_140637e70(a2, this+0x28, 12).
extern "C" void sub_1408bd120(Struct_1408bd120_self* self /* src: GUESS (high) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    CombatProjectileAimController* newRef = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldRef = (NiRefObject*)self->ref;  // src: GUESS (medium)
    if (((char*)oldRef) != (char*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        self->ref = newRef;
        // Release the old ref; the last holder frees it through the vtable.
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    stream->LoadDataEndian(&self->position, 12);
}
