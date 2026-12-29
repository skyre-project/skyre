// name: Actor::ChangeProcessLevel  // src: FO4_PDB (order: between 1406885e0 and 140689370; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1084, here 1103)
// sub_140688740 -- Actor::UpdateProcessLevel-style transition, under the global process
// spin lock DAT_143242780.  Compares the process's current level (+0xf8 -> +0x137) with the
// desired one (sub_140688e40).  Same level: optionally flushes queued per-level moves
// (flag bit 14 of +0xcc -> sub_14077a940 for the other three levels) and registers the
// non-player actor at that level (sub_14077a790).  Otherwise handles pending dead/disabled
// states from high level (sub_1406fe000 == 6 / 5), stops a "follow player" package (type 8 with
// the player as target, via a conditionally-built counted pointer), then moves the actor to the
// new level through vfuncs 0x788 / 0x7a0 / 0x798 / 0x790; dropping to middle/low level without
// a persistent/quest reason unloads it (sub_1406d8d00, sub_1406d61e0, sub_1405d1390,
// sub_140616430) and reports via *changed.  Returns true unless the transition aborted.
#include "types/ProcessLists.h"
#include "slot_call.h"
#include "types/BGSSaveLoadGame.h"
#include "types/AIProcess.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include "mem_ref_release_array_helpers.h"
#include "spin_lock_raii_guard.h"
struct BGSSaveLoadGame;
struct ProcessLists;
struct TES;

extern "C" SpinLock DAT_143242780;
extern "C" char* DAT_1431df300;
extern "C" char* DAT_143230778;
extern "C" unsigned DAT_14219e55c;
extern "C" ProcessLists* DAT_14219e570;
extern "C" TES* DAT_1432303b8;
extern "C" BGSSaveLoadGame* DAT_143223e18;
#include <stdint.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
extern "C" unsigned int Actor_GetDesiredProcessLevel(Actor*);  // 140688e40
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" void ProcessLists_AddReferenceUnique(ProcessLists*, void*, int);  // 14077a790
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR*);  // 1402e4ac0
extern "C" long long TESForm_SetInGameFormFlags(TESForm*, unsigned short, bool);  // 1401e6b60
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR*, void*, bool);  // 14017fcd0
extern "C" char* AIProcess_GetTarget(AIProcess*, void*);  // 1406e9700
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" void Actor_StopMoving(Actor*, float);  // 1406a6050
extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL*, unsigned char);  // 1401a2200
extern "C" void MagicTarget_Dispel_d1390(void*, unsigned char);  // 1405d1390

namespace {
template <int off>
static __forceinline void VC(void* o) { ((void (*)(void*))(*(void***)o)[off / 8])(o); }
static __forceinline void GetHandle(unsigned* h, TESObjectREFR* ref) {
    if ((ref->_refCount & 0x3ff) == 0)
        *h = BSUntypedPointerHandle_16_10_hNull;
    else
        BSPointerHandleManager_GetHandle(h, (TESObjectREFR*)ref);
}
}

extern "C" bool sub_140688740(Actor* self, bool* changed, bool deferred, bool flush) {
    bool ok;
    SpinGuard g(&g_Actor_pSpinLock);
    *changed = false;
    AIProcess* proc = self->currentProcess;
    if (!proc) return false;
    unsigned cur = proc->processLevel;
    unsigned want = Actor_GetDesiredProcessLevel(self);
    if (cur == want) {
        if (flush) {
            if ((unsigned char)(self->actorState2.weaponState >> 14) & 1) {
                for (unsigned lv = 0; lv < 4; ++lv) {
                    if (lv != want) {
                        unsigned h;
                        GetHandle(&h, self);
                        ProcessLists_pInstance->RemoveReference(&h, lv);
                    }
                }
                self->actorState2.weaponState &= 0xffffbfff;
            }
            if (((char*)self) != TESObjectREFR_pPlayerRefr) {
                unsigned h;
                GetHandle(&h, self);
                ProcessLists_AddReferenceUnique(ProcessLists_pInstance, &h, want);
            }
        }
        return true;
    }
    if (cur == 0 && self->currentProcess->GetFadeState()) {
        if (self->currentProcess->GetFadeState() == 6) {
            if (!TESObjectREFR_GetRefPersists(self))
                *changed = true;
            else
                TESForm_SetInGameFormFlags(self, true, true);
            TESObjectREFR_TrySet3D(self, 0, 0);
            self->SetDelete(true);
            return false;
        }
        if (self->currentProcess->GetFadeState() == 5) {
            if (deferred)
                self->TESObjectREFR::Disable();
            else
                CallSlot<void>(&Actor_vtbl::Disable, self);  // class: GUESS (confidence: medium) (read, not recorded)
            return false;
        }
    }
    if (want) {
        bool made = false;
        char* tgt;
        bool stop;
        TESPackage* pkg = self->currentProcess->GetPackageThatIsRunning();
        if (pkg && (pkg->procedureType) == 8) {
            char tmp[8];
            void* h = AIProcess_GetTarget(self->currentProcess, tmp);
            tgt = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &tgt);
            made = true;
            stop = tgt == g_pPlayer;
        } else {
            stop = false;
        }
        if (made && tgt) ReleaseRef(tgt);
        if (stop) {
            self->GetCurrentActorMover();
            Actor_StopMoving(self, 1.0f);
        }
    }
    switch (want) {
    case 0:
        CallSlot<void>(&Actor_vtbl::MoveToHigh, self);  // class: GUESS (confidence: medium) (read, not recorded)
        break;
    case 1:
        CallSlot<void>(&Actor_vtbl::MoveToMiddleHigh, self);  // class: GUESS (confidence: medium) (read, not recorded)
        break;
    case 2:
    case 3:
        if (want == 3)
            CallSlot<void>(&Actor_vtbl::MovetoLow, self);  // class: GUESS (confidence: medium) (read, not recorded)
        else
            CallSlot<void>(&Actor_vtbl::MovetoMiddleLow, self);  // class: GUESS (confidence: medium) (read, not recorded)
        if (!TESObjectREFR_GetRefPersists(self)) {
            TESObjectCELL* b = self->parentCell;
            if (!b || ((b->cellState) != 2 && !TES_IsCellLoaded(g_tes, b, 0))) {
                if (!self->CheckSummonedActor(true) && self->parentCell) {
                    self->DispelPermanentMagic(true, true, true, true);
                    MagicTarget_Dispel_d1390(&static_cast<MagicTarget&>(*self), 0);
                    pSaveLoadGame->UnloadForm(self, 0);
                }
                *changed = true;
                return false;
            }
        }
        break;
    }
    ok = true;
    return ok;
}
