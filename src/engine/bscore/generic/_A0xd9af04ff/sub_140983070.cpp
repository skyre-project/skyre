// name: `anonymous namespace'::UpdateConstellationAnims::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of `anonymous namespace'::UpdateConstellationAnims; the LE vtable of the same class and base has the same number of slots (1) and this function there)
// sub_140983070: evaluates quest/dialogue conditions on a target actor and dispatches state updates
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BGSSkillPerkTreeNode.h"
#include "types/_A0xd9af04ff__pdateConstellationAnims.h"
#include "types/ActorValueInfo.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct BGSPerk;

namespace {
// Struct_140983070_perk_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140983070_perk_3 {
    unsigned char _pad_0[0x58];
    unsigned char conditions[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140983070_perk_3) == 0x60, "Struct_140983070_perk_3 layout");
}

namespace {
// Struct_140983070_perk_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140983070_perk_2 {
    unsigned char _pad_0[0x51];
    signed char perkRank;  // 51  src: GUESS (low)
};
static_assert(sizeof(Struct_140983070_perk_2) == 0x52, "Struct_140983070_perk_2 layout");
}

namespace {
// Struct_140983070_res: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140983070_res {
    unsigned char _pad_0[0x10];
    char* items;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140983070_res) == 0x28, "Struct_140983070_res layout");
}

namespace {
// Struct_140983070_actorRef_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140983070_actorRef::unk00; class not known)
struct Struct_140983070_actorRef_unk00 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
    unsigned char _pad_30[0x18];
    int unk48;  // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140983070_actorRef_unk00) == 0x50, "Struct_140983070_actorRef_unk00 layout");
}

namespace {
// Struct_140983070_actorRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140983070_actorRef {
    Struct_140983070_actorRef_unk00* skillEntry;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140983070_actorRef) == 0x8, "Struct_140983070_actorRef layout");
}

namespace {
struct Struct_140983070_perk;
}

namespace {
// Struct_140983070_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140983070_elem {
    unsigned char _pad_0[0x40];
    void* perk;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140983070_elem) == 0x48, "Struct_140983070_elem layout");
}

namespace {
// Struct_140983070_hit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140983070_hit {
    unsigned char _pad_0[0x40];
    Struct_140983070_perk* perk;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140983070_hit) == 0x48, "Struct_140983070_hit layout");
}

namespace {
// Struct_140983070_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140983070_target {
    unsigned char _pad_0[0x40];
    unsigned int unk40;                 // 40
    unsigned int actorValue;                 // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_140983070_target) == 0x48, "Struct_140983070_target layout");
}

extern "C" ActorValueInfo* ActorValueList_GetActorValueInfo(unsigned int idx);  // 1404432f0
extern "C" char* BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor(void* table);  // 1404469c0
extern "C" long long ActorValueInfo_FreeEntryArray(void* self);  // 140446b20
extern "C" bool TESCondition_IsTrue_a6e20(void* self, void* p2, void* p3);  // 1404a6e20
extern "C" void Actor_GetLevel(Actor* a);  // 1406797a0
extern "C" void Actor_HasPerk(void* a, BGSPerk* b);  // 14069f920
extern "C" int BGSSkillPerkTreeNode_ForEachNode_GetPerkNode(BGSSkillPerkTreeNode* self, void* set);  // 1409812b0

extern "C" char* DAT_143230778;
extern "C" char DAT_1432589c8[];
extern "C" char DAT_1432589d0[];
extern "C" char DAT_1432589e0[];
extern "C" char DAT_1432589f0[];

namespace {
struct Visitor140983070 {
    char base[8];
    char sub[0x28];
    char* res;
    int val;
    int pad;

    __forceinline Visitor140983070(int v) {
        BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor(base);
        res = nullptr;
        val = v;
    }
    __forceinline ~Visitor140983070() {
        ActorValueInfo_FreeEntryArray(sub);
    }
};
}  // namespace

extern "C" unsigned int sub_140983070(_A0xd9af04ff__pdateConstellationAnims* self /* src: GUESS (low) */, Struct_140983070_actorRef* actorRef /* src: GUESS (medium) */) {
    Struct_140983070_target* target = (Struct_140983070_target*)actorRef->skillEntry;  // src: GUESS (medium)
    if (target->unk40 == 0) {
        ActorValueInfo* avInfo = ActorValueList_GetActorValueInfo(target->actorValue);  // src: GUESS (medium)
        BGSSkillPerkTreeNode* perkTree = avInfo->perkTree;
        int condValue = actorRef->skillEntry->unk48;  // src: GUESS (medium)

        Visitor140983070 vis(condValue);
        unsigned int idx = 0;  // src: GUESS (medium)
        BGSSkillPerkTreeNode_ForEachNode_GetPerkNode(perkTree, &vis);

        Struct_140983070_hit* hit = (Struct_140983070_hit*)vis.res;  // src: GUESS (medium)
        if (hit) {
            Struct_140983070_perk_2* perk = (Struct_140983070_perk_2*)hit->perk;  // src: GUESS (medium)
            typedef bool (*fn_69f920)(char*, char*);
            bool hasPerk = ((fn_69f920)&Actor_HasPerk)(g_pPlayer, (char*)perk);  // src: GUESS (high)

            if ((char*)self->selectedSkillInfo == (char*)avInfo) {
                char* obj = (char*)actorRef->skillEntry;  // src: GUESS (medium)
                ((IAnimationGraphManagerHolder*)obj)->NotifyAnimationGraph((void*)g_strReset);  // class: GUESS (confidence: medium) (read, not recorded)
            }

            void* eventTag;  // src: GUESS (low)
            if (hasPerk) {
                eventTag = g_strOwn;
            } else {
                int perkRank = perk->perkRank;  // src: GUESS (low)
                typedef unsigned short (*fn_6797a0)(char*);
                unsigned short rankLimit = ((fn_6797a0)&Actor_GetLevel)(g_pPlayer);  // src: GUESS (low)
                if (perkRank >= (int)rankLimit || !TESCondition_IsTrue_a6e20(((Struct_140983070_perk_3*)perk)->conditions, g_pPlayer, nullptr)) {
                    goto label_loop;
                }
                eventTag = g_strUnlock;
            }
            {
                char* obj = (char*)actorRef->skillEntry;  // src: GUESS (medium)
                ((IAnimationGraphManagerHolder*)obj)->NotifyAnimationGraph(eventTag);  // class: GUESS (confidence: medium) (read, not recorded)
            }

        label_loop:
            if (((Struct_140983070_res*)vis.res)->count > 0) {
                do {
                    Struct_140983070_elem* elem = (Struct_140983070_elem*)((char**)(((Struct_140983070_res*)vis.res)->items))[(uintptr_t)idx];  // src: GUESS (medium)
                    void* eventArg;  // src: GUESS (low)
                    if ((char*)self->selectedSkillInfo == (char*)avInfo) {
                        eventArg = g_strReset;
                    } else {
                        if (!hasPerk || !((fn_69f920)&Actor_HasPerk)(g_pPlayer, (char*)elem->perk)) {
                            goto next_iter;
                        }
                        eventArg = g_strUnlock_2;
                    }
                    {
                        char* entries = actorRef->skillEntry->unk28;  // src: GUESS (medium)
                        char* entry = ((char**)entries)[(uintptr_t)idx];  // src: GUESS (medium)
                        ((IAnimationGraphManagerHolder*)entry)->NotifyAnimationGraph(eventArg);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                next_iter:
                    ++idx;
                } while (idx < ((Struct_140983070_res*)vis.res)->count);
            }
        }
    }
    return 1;
}
