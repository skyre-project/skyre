// name: `anonymous namespace'::FindClosestReference::operator()  // src: FO4_PDB (??RFindClosestReference@?A0xb2cf7337@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$NiPointer@VTESObjectREFR@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 4.8)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1401b3cf0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b3cf0_oldRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3cf0_oldRef) == 0x2C, "Struct_1401b3cf0_oldRef layout");
}

namespace {
struct Struct_1401b3cf0_newRef;
}

namespace {
// Struct_1401b3cf0_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b3cf0_slotPtr {
    Struct_1401b3cf0_newRef* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3cf0_slotPtr) == 0x8, "Struct_1401b3cf0_slotPtr layout");
}

namespace {
// Struct_1401b3cf0_search: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3cf0_search {
    float originX;                        // 00  src: GUESS (medium)
    float originY;                        // 04  src: GUESS (medium)
    float originZ;                        // 08  src: GUESS (medium)
    float distSq;                        // 0C  src: GUESS (low)
    void* slotPtr;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401b3cf0_search) == 0x18, "Struct_1401b3cf0_search layout");
}

namespace {
// Struct_1401b3cf0_candidate: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3cf0_candidate {
    void* unk00;  // 00
    unsigned char _pad_8[0x4C];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b3cf0_candidate) == 0x60, "Struct_1401b3cf0_candidate layout");
}
// Nearest-candidate update: if dist^2 < best, swap refcounted ref at search->ref and store new best dist^2.
extern "C" int sub_1401b3cf0(Struct_1401b3cf0_search* search /* src: GUESS (low) */, void** candidateOut /* src: GUESS (low) */) {
    Struct_1401b3cf0_candidate* candidate = (Struct_1401b3cf0_candidate*)*candidateOut;  // src: GUESS (medium) (object pointer read from out param)
    float dz = candidate->positionY - search->originY;  // src: GUESS (low) (z delta)
    float dy = candidate->positionX - search->originX;  // src: GUESS (low) (y delta)
    float dx = candidate->positionZ - search->originZ;  // src: GUESS (low) (x delta)
    float distSq = dz * dz;  // src: GUESS (medium) (squared distance accumulator)
    distSq = distSq + dy * dy;
    distSq = distSq + dx * dx;
    if (distSq < search->distSq) {
        Struct_1401b3cf0_slotPtr* slotPtr = (Struct_1401b3cf0_slotPtr*)search->slotPtr;  // src: GUESS (medium) (ref slot in search struct)
        search->distSq = distSq;
        char* newRef = (char*)*candidateOut;  // src: GUESS (medium) (new refcounted object)
        Struct_1401b3cf0_oldRef* oldRef = (Struct_1401b3cf0_oldRef*)slotPtr->ref;  // src: GUESS (medium) (previously held object)
        // Take a reference on the new object before dropping the old one.
        if ((char*)oldRef != newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)(newRef + 0x28));
            *(char**)&slotPtr->ref = newRef;
            if (oldRef) {
                volatile long* refCount = (volatile long*)&oldRef->refCount;  // src: GUESS (medium) (refcount field)
                // Low 10 bits masked off: the object is destroyed when the count reaches zero.
                // The refcounted base is the subobject at +0x20 (its vtable there, refcount at +0x28): retail
                // does add rcx,0x20; call [[rcx]+0x8] with rcx = old + 0x20, not the object's primary vtable.
                if ((_InterlockedDecrement(refCount) & 0x3FF) == 0) {
                    char* refBase = (char*)&oldRef->handleRefBase;
                    ((NiRefObject*)refBase)->DeleteThis();
                }
            }
        }
    }
    return 1;
}
