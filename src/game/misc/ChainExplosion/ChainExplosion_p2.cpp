// ChainExplosion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ChainExplosion.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ChainExplosion.cpp.
#include "types/NiRefObject.h"
#include "types/ChainExplosion.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/BSTEventSource.h"
#include "global_names.h"  // global names
struct BSTEventSink;
struct TESObjectREFR;

namespace {
// Struct_14064bc70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064bc70_self {
    unsigned char _pad_0[0x8];
    unsigned int impactX;                 // 08  src: GUESS (low)
    unsigned int impactY;                 // 0C  src: GUESS (low)
    unsigned int impactZ;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned* handles;                    // 18; src: GUESS (confidence: low) (read off the code: self->unk18 -> unsigned*); name src: GUESS (medium)
    unsigned int handleCapacity;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned char handleCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int handleId;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x18];
    unsigned int unk4C;                 // 4C
    float effectiveness;                        // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    char unk58;  // 58
    unsigned char _pad_59[0x7];
};
static_assert(sizeof(Struct_14064bc70_self) == 0x60, "Struct_14064bc70_self layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1420aaf28[];
extern "C" void BSTEventSource_BeamProjectileImpactEvent_UnregisterSink(void* a, BSTEventSink* b);  // 14064ced0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct RelGuard {
    char* p;
    __forceinline RelGuard() : p(0) {}
    __forceinline ~RelGuard() {
        if (p) {
            char* obj = p + 0x20;
            unsigned rc = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((rc - 1) & 0x3ff) == 0)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}

// sub_14064bc70  name: ChainExplosion::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<BeamProjectileImpactEvent>; the LE vtable of the class has the same number of slots and this function there)
// sub_14064bc70: init BSTArray-backed record from src, update float, push value into array slot, release refcounted handle.
BSEventNotifyControl ChainExplosion::ProcessEvent(const BeamProjectileImpactEvent* src_ /* src: GUESS (medium) */, BSTEventSourceT<BeamProjectileImpactEvent>* listenerSet /* src: GUESS (low) */) {
    SKD_FN(14064bc70);
    BeamProjectileImpactEvent* src = (BeamProjectileImpactEvent*)src_;  // EVID1 w10: the typed parameter, read as before
    Struct_14064bc70_self* self /* src: GUESS (medium) */ = (Struct_14064bc70_self*)(&static_cast<BSTEventSinkT<BeamProjectileImpactEvent>&>(*this));
    RelGuard g;
    // self offset 0x148 is the BSTEventSink subobject; null when self is that subobject
    BSTEventSink* removeTarget /* src: GUESS (medium) */ = ((char*)self - 0x148) ? (BSTEventSink*)self : 0;  // src: GUESS (confidence: low) (read off the code: removeTarget -> BSTEventSink)
    self->unk58 = 0;
    self->unk4C = 0;
    self->impactX = ((unsigned*)src)[2];
    self->impactY = ((unsigned*)src)[3];
    self->impactZ = ((unsigned*)src)[4];
    BSTEventSource_BeamProjectileImpactEvent_UnregisterSink(listenerSet, removeTarget);
    unsigned handleId /* src: GUESS (medium) */ = self->handleId;
    long long refOut /* src: GUESS (medium) */ = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &refOut);
    char* refObj /* src: GUESS (medium) */ = (char*)refOut;
    g.p = refObj;
    if (refObj) {
        self->effectiveness = self->effectiveness - *(float*)fMagicChainExplosionEffectivenessDelta;
        unsigned newHandle /* src: GUESS (medium) */;
        BSPointerHandleManager_GetHandle(&newHandle, 0);
        self->handleId = newHandle;
        void* allocFunctor /* src: GUESS (medium) */[2];
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = &self->handles;
        unsigned slot /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&self->handleCount, allocFunctor,
                                                                                self->handleCapacity, 4);
        if (slot != 0xFFFFFFFFu)
            self->handles[slot] = self->handleId;
    }
    return BSEventNotifyControl::kContinue;
}
