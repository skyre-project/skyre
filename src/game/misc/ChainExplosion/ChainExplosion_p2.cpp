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
    RelGuard g;
    BSTEventSink* removeTarget /* src: GUESS (medium) */ = this ? (BSTEventSink*)&static_cast<BSTEventSinkT<BeamProjectileImpactEvent>&>(*this) : 0;  // src: GUESS (confidence: low) (read off the code: removeTarget -> BSTEventSink)
    this->waiting = 0;
    *(unsigned int*)&this->timer = 0;
    *(unsigned int*)&this->nextOrigin.x = ((unsigned*)src)[2];
    *(unsigned int*)&this->nextOrigin.y = ((unsigned*)src)[3];
    *(unsigned int*)&this->nextOrigin.z = ((unsigned*)src)[4];
    BSTEventSource_BeamProjectileImpactEvent_UnregisterSink(listenerSet, removeTarget);
    unsigned handleId /* src: GUESS (medium) */ = this->currentTarget;
    long long refOut /* src: GUESS (medium) */ = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &refOut);
    char* refObj /* src: GUESS (medium) */ = (char*)refOut;
    g.p = refObj;
    if (refObj) {
        this->effectiveness = this->effectiveness - *(float*)fMagicChainExplosionEffectivenessDelta;
        unsigned newHandle /* src: GUESS (medium) */;
        BSPointerHandleManager_GetHandle(&newHandle, 0);
        this->currentTarget = newHandle;
        void* allocFunctor /* src: GUESS (medium) */[2];
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = &this->pastTargets;
        unsigned slot /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&this->pastTargets.size, allocFunctor,
                                                                                this->pastTargets.capacity, 4);
        if (slot != 0xFFFFFFFFu)
            this->pastTargets.items[slot] = this->currentTarget;
    }
    return BSEventNotifyControl::kContinue;
}
