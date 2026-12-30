// name: Actor::GetShouldHelp  // src: FO4_PDB (order: between 14068c060 and 14068cc00; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 939, here 794)
// sub_14068c6b0 -- relationship test between two actor-like refs (viewer, target): walks target's
#include "types/PlayerCharacter.h"
#include "types/Actor.h"
#include "types/ActorValueOwner.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/AIProcess.h"
#include "global_names.h"  // global names

namespace {
// Struct_14068c6b0_viewer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14068c6b0_viewer {
    unsigned char _pad_0[0xE8];
    unsigned int boolBits;  // E8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14068c6b0_viewer) == 0xEC, "Struct_14068c6b0_viewer layout");
}
// ownership/parent chain (through refcounted handle lookups at +0xf8 / flag 0x206&1),
// returning whether they are hostile/allied according to the 0xb8 value-interface.
extern "C" {
struct PlayerCharacter;
extern PlayerCharacter* DAT_143230778;
extern void* DAT_143254a78;
extern int DAT_14219e55c;
void AIProcess_GetCommandingActor(void*, int*);
void BSPointerHandleManagerInterface_GetSmartPointer_676c0(int*, char**);
bool Actor_IsPlayerResistingArrest(void*);
int sub_1406fd9a0(void*);
bool AIProcess_TestLowProcessFlagsBit2(void*);
bool CombatManager_GetHostileToActorsTargets(void*, void*, void*);
bool Actor_IsAngryWithPlayer(void*);
bool Actor_IsInCombatWithActor(void*, void*);
int Actor_GetFactionFightReaction(void*, void*);
}

namespace {
struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() {
        if (p) {
            char* h = p + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)h)->_refCount, -1) - 1 & 0x3ff) == 0)
                ((NiRefObject*)h)->DeleteThis();
        }
    }
};
typedef float (*GetValFn)(void*, int);
__forceinline float getVal(char* obj, int idx) {
    char* iface = obj + 0xb8;
    return ((GetValFn)(*(const ActorValueOwner_vtbl**)iface)->GetActorValue)(iface, idx);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline void lookup(char* o, Ref& r) {
    int id;
    AIProcess* h = (AIProcess*)((char*)((Actor*)o)->currentProcess);
    if (h)
        AIProcess_GetCommandingActor(h, &id);
    else
        id = BSUntypedPointerHandle_16_10_hNull;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&id, &r.p);
}
}

extern "C" bool sub_14068c6b0(char* viewer /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */) {  // src: GUESS (confidence: medium) (read off the code: target -> Actor)
    if (!target) return false;
    for (;;) {
        bool valueHostile = false;  // src: GUESS (medium)
        if ((char*)target == viewer) return true;
        if (((char*)&target->boolFlags)[2] & 1) {
            Ref ref;  // src: GUESS (low)
            lookup((char*)target, ref);
            if (ref.p) return sub_14068c6b0(viewer, (Actor*)ref.p);  // src: GUESS (low)
        }
        if (((char*)&((PlayerCharacter*)viewer)->boolFlags)[2] & 1) {
            Ref ref;  // src: GUESS (low)
            lookup(viewer, ref);
            if (ref.p) return sub_14068c6b0(ref.p, target);  // src: GUESS (low)
        }
        char* playerRef = (char*)g_pPlayer;  // src: GUESS (medium) (compared against target as the player ref)
        bool factionHostile;  // src: GUESS (low)
        if ((char*)target == playerRef && Actor_IsPlayerResistingArrest(viewer)) {
            factionHostile = true;
        } else {
            AIProcess* ownerHandle = target->currentProcess;  // src: GUESS (low)
            factionHostile = ownerHandle && (sub_1406fd9a0(ownerHandle) > 0 ||
                                             (AIProcess_TestLowProcessFlagsBit2(target->currentProcess) &&
                                              !CombatManager_GetHostileToActorsTargets(pCombatManager, viewer, target)));
        }
        if (factionHostile && getVal(viewer, 3) > 0.0f) {
            valueHostile = true;
        } else {
            if (!((((Struct_14068c6b0_viewer*)viewer)->boolBits >> 26) & 1)) {
                // fallthrough to LABEL_21
            } else {
                if ((char*)target == (char*)g_pPlayer) return !Actor_IsAngryWithPlayer(viewer);
                if (target->IsInCombat() &&
                    (Actor_IsInCombatWithActor(target, g_pPlayer) || Actor_IsInCombatWithActor(target, viewer)))
                    return false;
                viewer = (char*)g_pPlayer;
                if (!target) return false;
                continue;
            }
        }
        if ((target->boolBits >> 26) & 1) {
            target = (Actor*)g_pPlayer;
            if (!target) return false;
            continue;
        }
        unsigned char hostile = 0;  // src: GUESS (low) (never set on any path; returned as the default answer)
        if (!valueHostile) {
            if ((int)getVal((char*)target, 0) == 3) return false;
            int relKind = getVal(viewer, 5);  // src: GUESS (low)
            int reaction = Actor_GetFactionFightReaction(viewer, target);  // src: GUESS (low)
            relKind -= 1;
            if (relKind == 0) return reaction == 2;
            if (relKind == 1 && (unsigned)(reaction - 2) <= 1) return true;
        }
        return hostile;  // src: GUESS (low)
    }
}
