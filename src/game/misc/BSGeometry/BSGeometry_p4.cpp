// BSGeometry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGeometry.h
#include "types/NiSkinPartition.h"
#include "types/NiRefObject.h"
#include "types/BSTriShape.h"
#include "types/NiObject.h"
#include "types/NiSkinInstance.h"
#include "types/BSGeometry.h"
#include <intrin.h>
#include <windows.h>

// Opaque_140fea1d0_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fea1d0_held;

// Opaque_140fea1d0_partitionTmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fea1d0_partitionTmp;
extern "C" long long sub_140fea340(NiObject* self, BSTriShape* a2, float blend);
extern "C" unsigned char BSGeometry_InterpolateSkinPartitions(void* self, BSGeometry* other, float weight, int n);  // 140fea5d0
namespace {
struct Hold {
    void* p;
    void* st;
    ~Hold() {}
};
__forceinline void rel(NiRefObject* obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
__forceinline void inc(NiRefObject* obj) {
    _InterlockedIncrement((volatile long*)&obj->_refCount);
}
}

// sub_140fea1d0  name: BSBodyMorph::InterpGeometry  // src: LE_MAP (?InterpGeometry@BSBodyMorph@@YA_NPAVNiGeometry@@0M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 4.5 above the next one)
long long BSGeometry::MakeSkinInstanceUnique(BSTriShape* data /* src: GUESS (low) */, float blend /* src: GUESS (low) */) {
    SKD_FN(140fea1d0);
    Hold h;
    NiSkinInstance* skinInstance = this->skinInstance;
    if (!skinInstance)
        return sub_140fea340(this, data, blend);  // retail 0x140fea31a: rdx/xmm2 = data/blend untouched
    NiSkinPartition* skinPartition = skinInstance->skinPartition;
    if (!skinPartition)
        return sub_140fea340(this, data, blend);  // retail 0x140fea31a: rdx/xmm2 = data/blend untouched
    void* held = nullptr;  // src: GUESS (low)
    Opaque_140fea1d0_held* heldCopy = nullptr;  // src: GUESS (low)
    h.p = nullptr;
    ((NiObject*)skinPartition)->CreateDeepCopy((NiObject**)&h.p);
    Opaque_140fea1d0_held* partitionRef = (Opaque_140fea1d0_held*)h.p;  // src: GUESS (low)
    if (partitionRef) {
        inc((NiRefObject*)partitionRef);
        held = partitionRef;
        heldCopy = partitionRef;
    }
    NiObject* clonedInstance = skinInstance->Clone();  // src: GUESS (medium) clone of skin instance
    NiSkinInstance* oldInstance = this->skinInstance;  // src: GUESS (low)
    if (oldInstance != (void*)clonedInstance) {
        if (clonedInstance) {
            inc(clonedInstance);
            held = heldCopy;
        }
        *(void**)&this->skinInstance = clonedInstance;
        if (oldInstance) {
            rel(oldInstance);
            held = heldCopy;
        }
    }
    NiSkinInstance* curInstance = this->skinInstance;  // src: GUESS (low)
    NiSkinPartition* oldPartition = curInstance->skinPartition;  // src: GUESS (low)
    if (oldPartition != held) {
        if (held) {
            inc((NiRefObject*)held);
            held = heldCopy;
        }
        *(void**)&curInstance->skinPartition = held;
        if (oldPartition) {
            rel(oldPartition);
            held = heldCopy;
        }
    }
    unsigned char status = BSGeometry_InterpolateSkinPartitions(this, data, blend, -1);  // src: GUESS (low)
    if (held)
        rel((NiRefObject*)heldCopy);
    Opaque_140fea1d0_partitionTmp* partitionTmp = (Opaque_140fea1d0_partitionTmp*)h.p;  // src: GUESS (low)
    if (partitionTmp)
        rel((NiRefObject*)partitionTmp);
    return status;
}
