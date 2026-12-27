// PlayerSleepWaitMovementControllerAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerSleepWaitMovementControllerAdapter.h
#include <windows.h>
#include "types/BSTEventSink.h"
#include "types/PlayerSleepWaitMovementControllerAdapter.h"
#include "types/ProcessLists.h"
#include "global_names.h"  // global names
struct ProcessLists;

// Opaque_140650e90_functor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140650e90_functor;

// Opaque_140650f70_functor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140650f70_functor;
extern "C" void ProcessLists_ForEachMovementController(void* a, void** b) throw(...);  // 1407881b0
extern "C" void IMovementControllerNPCFunctor_dtor(void** a);  // 14077a070
extern "C" char DAT_14190f9d0[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" void PlayerSleepWaitMovementControllerAdapter_SwitchToLoadedSet(void* p);  // 140664190
extern "C" char DAT_1417f3e58[];
extern "C" char DAT_14190f918[];
extern "C" char DAT_14190f900[];
extern "C" char DAT_14190fc80[];
extern "C" char DAT_14190fc68[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14190f9c0[];

// sub_140650e90  name: PlayerSleepWaitMovementControllerAdapter::ProcessEvent  // src: LE_MAP (?ProcessEvent@PlayerSleepWaitMovementControllerAdapter@@UAE?AW4NotifyControl@BSEvent@@ABUTESSleepStartEvent@@PAV?$BSTEventSource@UTESSleepStartEvent@@@@@Z, matched by vtable slot 0x1 of PlayerSleepWaitMovementControllerAdapter)
// sub_140650e90: vtable-store functor thunk; calls sub_1407881b0(global, &f) then sub_14077a070(&f); returns 0.
BSEventNotifyControl PlayerSleepWaitMovementControllerAdapter::ProcessEvent_140650e90() {
    SKD_FN(140650e90);
    try {
        Opaque_140650e90_functor* functor = (Opaque_140650e90_functor*)PlayerSleepWaitMovementControllerAdapter_SwitchToUnloadedSetControllerFunctor_vftable;  // src: GUESS (low) holds the vtable-store functor passed by address
        ProcessLists_ForEachMovementController(ProcessLists_pInstance, (void**)&functor);
        functor = (Opaque_140650e90_functor*)PlayerSleepWaitMovementControllerAdapter_SwitchToUnloadedSetControllerFunctor_vftable;
        IMovementControllerNPCFunctor_dtor((void**)&functor);
    } catch (...) {
        throw;
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140650ee0  name: PlayerSleepWaitMovementControllerAdapter::ProcessEvent  // src: LE_MAP (?ProcessEvent@PlayerSleepWaitMovementControllerAdapter@@UAE?AW4NotifyControl@BSEvent@@ABUTESSleepStopEvent@@PAV?$BSTEventSource@UTESSleepStopEvent@@@@@Z, matched by vtable slot 0x1 of PlayerSleepWaitMovementControllerAdapter (+0x8))
// sub_140650ee0: calls sub_140664190(this - 8) and returns 0.
BSEventNotifyControl PlayerSleepWaitMovementControllerAdapter::ProcessEvent_140650ee0() {
    SKD_FN(140650ee0);
    BSTEventSink* self /* src: GUESS (medium) */ = (BSTEventSink*)this;
    PlayerSleepWaitMovementControllerAdapter* adapter = reinterpret_cast<PlayerSleepWaitMovementControllerAdapter*>((char*)self - 8);  // src: GUESS (medium) (sink minus the +8 BSTEventSink offset)
    PlayerSleepWaitMovementControllerAdapter_SwitchToLoadedSet(adapter);
    return BSEventNotifyControl::kContinue;
}

// sub_140650f00  name: PlayerSleepWaitMovementControllerAdapter::ProcessEvent  // src: LE_MAP (?ProcessEvent@PlayerSleepWaitMovementControllerAdapter@@UAE?AW4NotifyControl@BSEvent@@ABUTESWaitStartEvent@@PAV?$BSTEventSource@UTESWaitStartEvent@@@@@Z, matched by vtable slot 0x1 of PlayerSleepWaitMovementControllerAdapter (+0x10))
// sub_140650f00: cloned from sub_140650e90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140650f00: vtable-store functor thunk; calls sub_1407881b0(global, &f) then sub_14077a070(&f); returns 0.
BSEventNotifyControl PlayerSleepWaitMovementControllerAdapter::ProcessEvent_140650f00() {
    SKD_FN(140650f00);
    try {
        void* functorVtbl = PlayerSleepWaitMovementControllerAdapter_SwitchToUnloadedSetControllerFunctor_vftable;  // src: GUESS (low) (stored into a functor slot, then passed by address)
        ProcessLists_ForEachMovementController(ProcessLists_pInstance, &functorVtbl);
        functorVtbl = PlayerSleepWaitMovementControllerAdapter_SwitchToUnloadedSetControllerFunctor_vftable;
        IMovementControllerNPCFunctor_dtor(&functorVtbl);
    } catch (...) {
        throw;
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140650f50  name: PlayerSleepWaitMovementControllerAdapter::ProcessEvent  // src: LE_MAP (?ProcessEvent@PlayerSleepWaitMovementControllerAdapter@@UAE?AW4NotifyControl@BSEvent@@ABUTESWaitStopEvent@@PAV?$BSTEventSource@UTESWaitStopEvent@@@@@Z, matched by vtable slot 0x1 of PlayerSleepWaitMovementControllerAdapter (+0x18))
// sub_140650f50: adjusts this by -0x18 (base-object recovery), calls sub_140664190, returns 0.
BSEventNotifyControl PlayerSleepWaitMovementControllerAdapter::ProcessEvent_140650f50() {
    SKD_FN(140650f50);
    PlayerSleepWaitMovementControllerAdapter_SwitchToLoadedSet((char*)this - 0x18);
    return BSEventNotifyControl::kContinue;
}

// the functor on the stack: its vtable alone, put back before the base destructor runs
struct SwitchToUnloadedSetControllerFunctor {
    void* vtbl;
    __forceinline SwitchToUnloadedSetControllerFunctor() : vtbl(PlayerSleepWaitMovementControllerAdapter_SwitchToUnloadedSetControllerFunctor_vftable) {}
    __forceinline ~SwitchToUnloadedSetControllerFunctor() {
        vtbl = PlayerSleepWaitMovementControllerAdapter_SwitchToUnloadedSetControllerFunctor_vftable;
        IMovementControllerNPCFunctor_dtor(&vtbl);
    }
};

// sub_140650f70  name: PlayerSleepWaitMovementControllerAdapter::ProcessEvent  // src: LE_MAP (?ProcessEvent@PlayerSleepWaitMovementControllerAdapter@@UAE?AW4NotifyControl@BSEvent@@ABUPositionPlayerEvent@@PAV?$BSTEventSource@UPositionPlayerEvent@@@@@Z, matched by vtable slot 0x1 of PlayerSleepWaitMovementControllerAdapter (+0x20))
// sub_140650f70: dispatch on *a2 (1 = set unloaded-controller functor, 2 = call sub_140664190(a1-0x20)); returns 0.
// body: MUDCRAB (unmapped/support/FreeFunction_650f70.cpp)
BSEventNotifyControl PlayerSleepWaitMovementControllerAdapter::ProcessEvent(PositionPlayerEvent* eventCode /* src: GUESS (medium) */) {
    SKD_FN(140650f70);
    const int code = *((int*)eventCode);  // src: GUESS (high)
    if (code == 1) {
        // Run the unloaded-controller functor over all movement controllers.
        SwitchToUnloadedSetControllerFunctor functor;
        ProcessLists_ForEachMovementController(ProcessLists_pInstance, &functor.vtbl);
    } else if (code == 2) {
        // Recover the adapter from the sub-object pointer (-0x20) and forward it to ForEachSwitchToLoadedSetController.
        PlayerSleepWaitMovementControllerAdapter_SwitchToLoadedSet((char*)this - 0x20);
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140650fe0  name: PlayerSleepWaitMovementControllerAdapter::`scalar deleting destructor'  // src: LE_MAP (??_GPlayerSleepWaitMovementControllerAdapter@@UAEPAXI@Z, matched by vtable slot 0x0 of PlayerSleepWaitMovementControllerAdapter)
// BSTEventSink multi-base ctor (sets 5 vptrs); if (a2&1) calls free-like sub_1415a743c(this,0x28); returns this.
PlayerSleepWaitMovementControllerAdapter* PlayerSleepWaitMovementControllerAdapter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140650fe0);
    // vptr stores run from the last base slot down to the primary vtable; order is kept
    (*(void**)&static_cast<BSTEventSinkT<PositionPlayerEvent>&>(*this)) = BSTEventSink_PositionPlayerEvent_vftable;
    (*(void**)&static_cast<BSTEventSinkT<TESWaitStopEvent>&>(*this)) = BSTEventSink_TESWaitStopEvent_vftable;
    (*(void**)&static_cast<BSTEventSinkT<TESWaitStartEvent>&>(*this)) = BSTEventSink_TESWaitStartEvent_vftable;
    (*(void**)&static_cast<BSTEventSinkT<TESSleepStopEvent>&>(*this)) = BSTEventSink_TESSleepStopEvent_vftable;
    (*(void**)this) = BSTEventSink_TESSleepStartEvent_vftable;
    // bit 0 requests freeing the object (size 0x28)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140664190  name: PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSet  // src: FO4_PDB (PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSet, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.851), agrees with candidate rank 1)
// sub_140664190: iterate global int array, calling SwitchToLoadedSetControllerFunctor vfunc0 per element until it returns false.
// static
void** PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSet() {
    SKD_FN(140664190);
    ProcessLists* intList = ProcessLists_pInstance;  // src: GUESS (low)
    void** functorResult = (void**)PlayerSleepWaitMovementControllerAdapter_SwitchToLoadedSetControllerFunctor_vftable;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    void** functor = (void**)PlayerSleepWaitMovementControllerAdapter_SwitchToLoadedSetControllerFunctor_vftable;  // src: GUESS (medium)
    char keepGoing = 1;  // src: GUESS (high)
    // List count at +0x40, element buffer at +0x30; functor returns non-null to continue.
    if (intList->highActorHandles.size) {
        while (keepGoing) {
            int element = *(int*)((char*)intList->highActorHandles.data + 4 * index);  // src: GUESS (high)
            functorResult = (*(void** (**)(void*, int*))(*(char**)&functor))(&functor, &element);
            index = index + 1;
            keepGoing = (char)(unsigned long long)functorResult;
            if ((unsigned)index >= intList->highActorHandles.size)
                break;
            functorResult = functor;
        }
    }
    return functorResult;  // src: GUESS (low)
}
