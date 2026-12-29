// name: ReadRefCountedPtrAndValue  // src: GUESS (confidence: low) (reads tagged object into refcounted slot, swaps refs, then loads 4 bytes into slot+8 via LoadDataEnd)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

namespace {
// Struct_1408a0d20_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a0d20_slot {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a0d20_slot) == 0x10, "Struct_1408a0d20_slot layout");
}

namespace {
// Struct_1408a0d20_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a0d20_newRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408a0d20_newRef) == 0xC, "Struct_1408a0d20_newRef layout");
}
// sub_1408a0d20: swap refcounted pointer in slot *slot to sub_140855090(stream), then tail-call sub_140637e70(stream, slot+1, 4)
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" void sub_1408a0d20(volatile long** slot /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    volatile CombatProjectileAimController* newRef = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldRef = (NiRefObject*)*slot;  // src: GUESS (medium)
    if ((volatile long*)oldRef != &(*(volatile long*)newRef)) {
        // Take a reference on the new object before releasing the old one.
        if (newRef)
            _InterlockedIncrement((volatile long*)&*(volatile int*)&newRef->_refCount);
        *slot = &(*(volatile long*)newRef);
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    // Tail call: BGSLoadGameBuffer::LoadDataEndian(stream, slot + 8, 4)
    return stream->LoadDataEndian(((Struct_1408a0d20_slot*)slot)->unk08, 4u);
}
