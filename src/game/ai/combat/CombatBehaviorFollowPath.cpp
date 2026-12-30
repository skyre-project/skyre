// CombatBehaviorFollowPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFollowPath.h
#include "types/CombatBehaviorFollowPath.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <stdint.h>
namespace {
// Struct_1408bc1b0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bc1b0_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bc1b0_p) == 0x10, "Struct_1408bc1b0_p layout");
}
// Opaque_1408bc1b0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bc1b0_p;
namespace {
// Struct_1408bc2d0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc2d0_oldRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bc2d0_oldRef) == 0xC, "Struct_1408bc2d0_oldRef layout");
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408bc1b0  name: CombatBehaviorFollowPath::CombatBehaviorFollowPath  // src: FO4_PDB (order: between 1408bac00 and 1408bcc40; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 25, here 25)
// sub_1408bc1b0: smart pointer copy constructor (increments refcount at +0x8)
void** CombatBehaviorFollowPath::Construct_1408bc1b0(void* volatile* src) {
    SKD_FN(1408bc1b0);
    CombatBehaviorFollowPath* dst = this;
    dst->path = *src;
    Opaque_1408bc1b0_p* p = (Opaque_1408bc1b0_p*)*src;
    if (p) {
        _InterlockedIncrement((volatile long*)((Struct_1408bc1b0_p*)p)->refCount);
    }
    dst->path = p;
    return (void**)dst;
}

// sub_1408bc2d0  name: CombatBehaviorFollowPath::LoadGame  // src: FO4_PDB (order: between 1408bc1b0 and 1408bc6b0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 66, here 75)
void* CombatBehaviorFollowPath::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (low) */) {
    SKD_FN(1408bc2d0);
    CombatBehaviorFollowPath* slot /* src: GUESS (medium) */ = this;
    CombatProjectileAimController* newRef = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile Struct_1408bc2d0_oldRef* oldRef = (Struct_1408bc2d0_oldRef*)slot->path;  // src: GUESS (medium)
    if (slot->path != newRef) {
        // Take a new reference before dropping the old one.
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        slot->path = newRef;
        if (oldRef) {
            unsigned int oldCount = _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, 0xFFFFFFFF);  // src: GUESS (medium)
            newRef = (CombatProjectileAimController*)(uintptr_t)oldCount;
            // Last reference released: call the object's release slot.
            if (oldCount == 1)
                return ((void* (*)(void*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)((void*)oldRef);
        }
    }
    return newRef;  // src: GUESS (low)
}
