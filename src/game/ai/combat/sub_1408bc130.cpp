// name: CombatTargetRef::Load  // src: GUESS (confidence: low) (reads a sub-object at self+8, then reads a ref-counted pointer, swaps it with interlocked refcountin)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
struct BGSLoadGameBuffer;

namespace {
// Struct_1408bc130_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc130_self {
    void* unk00;                        // 00
    float timer;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408bc130_self) == 0x10, "Struct_1408bc130_self layout");
}

namespace {
// Struct_1408bc130_oldPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc130_oldPtr {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bc130_oldPtr) == 0xC, "Struct_1408bc130_oldPtr layout");
}

extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" void* sub_1408bc130(Struct_1408bc130_self* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    AITimer_LoadGame(&self->timer, stream);
    CombatProjectileAimController* newPtr = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile Struct_1408bc130_oldPtr* oldPtr = (Struct_1408bc130_oldPtr*)self->unk00;  // src: GUESS (medium)
    if (self->unk00 != (void*)newPtr) {
        // refcount lives at +8 of the object
        if (newPtr)
            _InterlockedIncrement((volatile long*)(&newPtr->_refCount));
        self->unk00 = newPtr;
        if (oldPtr) {
            long prevRefs = _InterlockedExchangeAdd((volatile long*)&oldPtr->refCount, -1);  // src: GUESS (medium)
            // last reference dropped: call vtable slot 1 (offset 8) to destroy the old object
            if (prevRefs == 1)
                return ((void* (*)(void*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)((void*)oldPtr);
        }
    }
    return newPtr;  // src: GUESS (low)
}
