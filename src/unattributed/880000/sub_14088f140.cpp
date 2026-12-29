// name: LoadRefAndFields  // src: GUESS (confidence: low) (reads a tagged object from stream, swaps refcounted slot with refcount inc/dec, then loads two fixed)
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_14088f140_refSlot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088f140_refSlot {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14088f140_refSlot) == 0x18, "Struct_14088f140_refSlot layout");
}
// sub_14088f140: swap refcounted pointer slot a1[0] with sub_140855090(a2), then copy two fields via sub_140637e70.
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" void sub_14088f140(volatile long** refSlot /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    CombatProjectileAimController* newRef = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldRef = (NiRefObject*)*refSlot;  // src: GUESS (medium)
    if ((volatile long*)oldRef != (volatile long*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)(&newRef->_refCount));
        *refSlot = (volatile long*)newRef;
        // Release the old reference; the last owner frees it through vtable slot 1.
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    stream->LoadDataEndian(refSlot + 1, 0xCu);
    stream->LoadDataEndian(((Struct_14088f140_refSlot*)refSlot)->unk14, 4u);
}
