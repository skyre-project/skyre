// CombatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatController.cpp.
#include "types/CombatController.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "flag_bit_getter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <math.h>
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
struct Opaque_140560e30_listData;
extern "C" void CombatController_SetInactive(Actor*, int);  // 140562740
extern "C" void sub_140856160(void*, void*, float);
extern "C" void sub_14081aef0(void*, void*, Actor*);
extern "C" void* CombatManager_SplitPlayerCombatGroup(void*, void*);  // 140854300
extern "C" void CombatGroup_AddTarget(void*, void*);  // 140818870
extern "C" void** DAT_143230778;
extern "C" void* DAT_143254a78;
extern "C" void CombatController_StartBehaviorController(Actor* self);  // 140563850
extern "C" void CombatBehaviorController_Abort(void** self);  // 14086de50

// sub_140563710  name: CombatController::CacheActorHandles  // src: FO4_PDB (?CacheActorHandles@CombatController@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 9.8)
char CombatController::CacheActorHandles() {
    SKD_FN(140563710);
    unsigned counter = *(unsigned*)&(*(clib::ActorState__ActorState1*)&this->cacheCount);  // src: GUESS (medium) (counter stored at +0xC8)
    if (counter) {
        ++counter;
        *(unsigned*)&(*(clib::ActorState__ActorState1*)&this->cacheCount) = counter;
        return counter;
    }
    ::BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&(this->attackerHandle), (char**)&(*(void**)&this->cachedAttacker));
    bool initOk = ::BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)&((*(float*)&this->targetHandle)), (char**)&(*(void**)&this->cachedTarget));  // src: GUESS (medium) (result of second init)
    ++*(unsigned*)&(*(clib::ActorState__ActorState1*)&this->cacheCount);
    return initOk;
}

// sub_140560e30  name: CombatController::TakeHit  // src: LE_MAP (?TakeHit@CombatController@@QAEXPAVActor@@PAVEffectItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void CombatController::TakeHit(Actor* ctx /* src: GUESS (low) */) {
    SKD_FN(140560e30);
    Actor* self = (Actor*)this;
    CombatController_SetInactive(self, 0);
    Hold28 list;  // src: GUESS (medium)
    Opaque_140560e30_listData* listData;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    // inline small list when the flag at +0xc8 is set, otherwise the ref count
    if ((int)self->actorState1.lifeState != 0) {
        listData = (Opaque_140560e30_listData*)(*(void**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*self));
        count = 0;
    } else {
        listData = 0;
        count = self->_refCount;
    }
    list.it.n = count;
    list.it.d = listData;
    list.p = 0;
    if (list.it.n != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&list.it, &list.p);
        listData = (Opaque_140560e30_listData*)(list.p);
    }
    list.cur = listData;
    sub_140856160(self->sourceFiles.array, ctx, 0.0f);
    if ((*(void**)self)) sub_14081aef0((*(void**)self), listData, ctx);
}

// sub_140560fc0  name: CombatController::AddTarget  // src: FO4_PDB (?AddTarget@CombatController@@QEAAXPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void CombatController::AddTarget(TESObjectREFR* p /* src: GUESS (medium) (combat group target object passed to AddTarget) */) {
    SKD_FN(140560fc0);
    Actor* self = (Actor*)this;
    if (p != 0) {
        if ((void**)p == g_pPlayer && (void*)((PlayerCharacter*)g_pPlayer)->GetCombatGroup() == *((void**)self)) {
            Hold28 holder;  // src: GUESS (medium) (iterator holder, 28 bytes)
            Actor* entries;  // src: GUESS (low) (first element or inline buffer)
            int entryCount;  // src: GUESS (medium) (element count)
            if ((int)self->actorState1.lifeState != 0) {
                entries = (Actor*)*(void**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*self);
                entryCount = 0;
            } else {
                entries = 0;
                entryCount = self->_refCount;
            }
            holder.it.n = entryCount;
            holder.it.d = entries;
            holder.p = 0;
            if (holder.it.n != 0) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&holder.it, &holder.p);
                entries = (Actor*)holder.p;
            }
            holder.cur = entries;
            *((void**)self) = CombatManager_SplitPlayerCombatGroup(pCombatManager, entries);
        }
        CombatGroup_AddTarget(*((void**)self), p);
    }
}

// sub_140562710  name: CombatController::ShutdownCombat  // src: FO4_PDB (order: between 140561fd0 and 140562800; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
void CombatController::ShutdownCombat() {
    SKD_FN(140562710);
    Actor* self = (Actor*)this;
    CombatBehaviorController_Abort((void**)(*(void**)((char*)(self) + 0x20)));
    CombatController_StartBehaviorController(self);
}
