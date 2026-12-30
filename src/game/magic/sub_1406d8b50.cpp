// name: Actor::TransferCommandedActor  // src: FO4_PDB (order: between 1406d8ac0 and 1406d8d00; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 257, here 424)
// sub_1406d8b50: transfers summoned actor active effect between magic targets
#include "types/ActiveEffect.h"
#include "types/ProcessLists.h"
#include "types/NiRefObject.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct ActiveEffect;
struct MagicTarget;

namespace {
// Struct_1406d8b50_resolved1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d8b50_resolved1 {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d8b50_resolved1) == 0xA8, "Struct_1406d8b50_resolved1 layout");
}

namespace {
// Struct_1406d8b50_resolved2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d8b50_resolved2 {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d8b50_resolved2) == 0xA8, "Struct_1406d8b50_resolved2 layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (high) */, void* outRef /* src: GUESS (high) */);  // 1402676c0
extern "C" void MagicTarget_VisitEffects(void* magicTarget /* src: GUESS (medium) */, void* visitor /* src: GUESS (high) */);  // 1405d2ed0
extern "C" void sub_1405d2ca0(void* sourceTarget /* src: GUESS (low) */, ActiveEffect* effect /* src: GUESS (low) */, MagicTarget* destTarget /* src: GUESS (low) */);

extern "C" char vtbl_141840138[];
extern "C" char vtbl_14191df78[];
extern "C" unsigned int DAT_14219e55c;
extern "C" ProcessLists* DAT_14219e570;

namespace {

struct ActorRefGuard {
    char* p;
    __forceinline ActorRefGuard() : p(nullptr) {}
    __forceinline ~ActorRefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

struct CheckSummonedActorEffect {
    void* vtbl;
    void* found;
    char* self;
    char flag;
    __forceinline CheckSummonedActorEffect(char* s)
        : vtbl(vtbl_14191df78), found(nullptr), self(s), flag(0) {}
    __forceinline ~CheckSummonedActorEffect() {
        vtbl = vtbl_141840138;
    }
};

}  // namespace

extern "C" void sub_1406d8b50(Actor* actor /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */) {
    if (!target)
        return;

    unsigned int handle1;  // src: GUESS (medium)
    unsigned int tmp1;  // src: GUESS (low)
    AIProcess* process1 = actor->currentProcess;  // src: GUESS (medium)
    if (process1)
        handle1 = *(unsigned int*)process1->GetCommandingActor(&tmp1);
    else
        handle1 = BSUntypedPointerHandle_16_10_hNull;

    ActorRefGuard guard1;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle1, &guard1.p);
    Struct_1406d8b50_resolved1* resolved1 = (Struct_1406d8b50_resolved1*)guard1.p;  // src: GUESS (medium)
    if (resolved1 && (char*)resolved1 != (char*)target) {
        actor->StopCombat();
        ProcessLists_pInstance->StopCombatAndAlarmOnActor(actor, false);

        CheckSummonedActorEffect visitor((char*)actor);  // src: GUESS (medium)
        unsigned int handle2;  // src: GUESS (medium)
        unsigned int tmp2;  // src: GUESS (low)
        AIProcess* process2 = actor->currentProcess;  // src: GUESS (medium)
        if (process2)
            handle2 = *(unsigned int*)process2->GetCommandingActor(&tmp2);
        else
            handle2 = BSUntypedPointerHandle_16_10_hNull;

        ActiveEffect* found;  // src: GUESS (medium)
        {
            // scope keeps the second handle's reference alive only for the visit
            ActorRefGuard guard2;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle2, &guard2.p);
            Struct_1406d8b50_resolved2* resolved2 = (Struct_1406d8b50_resolved2*)guard2.p;  // src: GUESS (medium)
            if (resolved2)
                MagicTarget_VisitEffects(&resolved2->magicTarget, &visitor);
            found = (ActiveEffect*)visitor.found;
        }
        resolved1 = (Struct_1406d8b50_resolved1*)guard1.p;
        if (found)
            sub_1405d2ca0(&resolved1->magicTarget, found, &static_cast<MagicTarget&>(*target));
        actor->InitCommandedActor(target, found);
    }
}
