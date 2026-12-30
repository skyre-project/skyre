// MovementArbitrationMaxWeight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementArbitrationMaxWeight.h
#include "engine_slots.h"
#include "types/WeightedModifierVisitor.h"
#include "polymorphic_object.h"
#include "types/MovementArbitrationMaxWeight.h"
#include "types/VisitReturnData.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefRelease_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_v {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1411fdd50_candRef: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411fdd50_candRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411fdd50_outRef: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411fdd50_outRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
extern "C" char DAT_141ac12e0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141ac1328[];
namespace {
struct RefRelease {
    long long* slot;  // src: GUESS (medium)
    ~RefRelease() {
        long long v = *slot;
        if (v && _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_v*)v)->unk08[0], -1) == 1)
            ((PolymorphicObject*)v)->DeletingDtor(1);
    }
};
}

// sub_1411fda90  name: MovementArbitrationMaxWeight<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount> >::`scalar deleting destructor'  // src: FO4_PDB (MovementArbitrationMaxWeight<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount> >::`scalar deleting destructor', vtable sim 0.73)
MovementArbitrationMaxWeight* MovementArbitrationMaxWeight::DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1411fda90);
    *(char**)this = MovementArbitrationScheme_BSTSmartPointer_IMovementParameters_BSTSmartPointerIntrusiveRefCou_vftable;
    // bit 0 requests freeing the object (0x10 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1411fdac0  name: MovementArbitrationMaxWeight<NiPoint3>::`scalar deleting destructor'  // src: FO4_PDB (MovementArbitrationMaxWeight<NiPoint3>::`scalar deleting destructor', vtable sim 0.73)
// sub_1411fdac0: MovementArbitrationScheme<NiPoint3> scalar deleting dtor (vptr set, optional free of 0x10-byte object)
MovementArbitrationMaxWeight* MovementArbitrationMaxWeight::DeletingDtor_NiPoint3(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411fdac0);
    // Reset the vtable pointer to the scheme's vtable before the optional free.
    *(void**)this = MovementArbitrationScheme_NiPoint3_vftable;
    // Bit 0 of the flags requests freeing the object (scalar deleting destructor).
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1411fdd50  name: MovementArbitrationMaxWeight<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount> >::Arbitrate  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MovementArbitrationScheme<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the class has the same number of slots and this function there)
// Iterates vtbl+8/vtbl+0x10 keeping max float and refcounted ptr slot; returns max > 0.
bool MovementArbitrationMaxWeight::Arbitrate(VisitReturnData* visitor /* src: GUESS (medium) */, long long* outRef /* src: GUESS (medium) */) {
    SKD_FN(1411fdd50);
    bool result = false;  // src: GUESS (high)
    // ONE object (retail rsp+0x28): the visitor writes the score at +0 AND the ref at +8; as two locals the +8 write
    // landed beside a 4-byte float (a saved rsi: WerewolfPreload, a2c --call-check)
    struct {
        float score;
        long long ref;
    } best = {0.0f, 0};  // src: GUESS (medium)
    RefRelease guard = {&best.ref};  // src: GUESS (medium)  // releases the held ref on scope exit
    if (((unsigned char (*)(void*, float*))(*(const WeightedModifierVisitor_vtbl**)visitor)->GetFirst)(visitor, &best.score)) {
        long long oldRef = *outRef;  // src: GUESS (medium)
        long long newRef = best.ref;  // src: GUESS (medium)
        if (newRef != oldRef) {
            if (newRef) _InterlockedIncrement((volatile long*)&((Struct_1411fdd50_candRef*)newRef)->refCount[0]);
            *outRef = newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&((Struct_1411fdd50_outRef*)oldRef)->refCount[0], -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
        float bestScore = best.score;  // src: GUESS (medium)
        while (((unsigned char (*)(void*, float*))(*(const WeightedModifierVisitor_vtbl**)visitor)->GetNext)(visitor, &best.score)) {
            if (best.score > bestScore) {
                bestScore = best.score;
                long long prevRef = *outRef;  // src: GUESS (medium)
                long long candRef = best.ref;  // src: GUESS (medium)
                if (candRef != prevRef) {
                    if (candRef) _InterlockedIncrement((volatile long*)&((Struct_1411fdd50_candRef*)candRef)->refCount[0]);
                    *outRef = candRef;
                    if (prevRef && _InterlockedExchangeAdd((volatile long*)&((Struct_1411fdd50_outRef*)prevRef)->refCount[0], -1) == 1)
                        ((PolymorphicObject*)prevRef)->DeletingDtor(1);
                }
            }
        }
        result = bestScore > 0.0f;
    }
    return result;
}

namespace {
// a sampled point: the three coordinates, in the order the sampler writes them
struct Point3_1411fdea0 {
    float x;
    float y;
    float z;
};
// a scored point as the sampler fills it: the score, then the point
struct ScoredPoint_1411fdea0 {
    // starts with a zero score at the origin
    ScoredPoint_1411fdea0() : score(0.0f), point() {}

    float score;          // 00
    Point3_1411fdea0 point;  // 04
};
}

// sub_1411fdea0  name: MovementArbitrationMaxWeight<NiPoint3>::Arbitrate  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MovementArbitrationScheme<NiPoint3>; the LE vtable of the class has the same number of slots and this function there)
// Iterates a vfunc+0x10 sampler keeping the max-first-float sample; writes its 3 trailing floats to out, returns best>0.
// body: MUDCRAB (unmapped/support/Obj11fdea0.cpp)
bool MovementArbitrationMaxWeight::Arbitrate(void** sampler /* src: GUESS (medium) */, float* outTrail /* src: GUESS (medium) */) {
    SKD_FN(1411fdea0);
    ScoredPoint_1411fdea0 item;
    // class: GUESS (confidence: medium) (read, not recorded)
    if (((bool (*)(void*, ScoredPoint_1411fdea0*))(*(WeightedModifierVisitor_vtbl**)sampler)->GetFirst)(sampler, &item)) {
        float best = item.score;  // src: GUESS (medium)
        outTrail[0] = item.point.x;
        outTrail[1] = item.point.y;
        outTrail[2] = item.point.z;
        while (((bool (*)(void*, ScoredPoint_1411fdea0*))(*(WeightedModifierVisitor_vtbl**)sampler)->GetNext)(sampler, &item)) {
            if (item.score > best) {
                best = item.score;
                outTrail[0] = item.point.x;
                outTrail[1] = item.point.y;
                outTrail[2] = item.point.z;
            }
        }
        return best > 0.0f;
    }
    return false;
}
