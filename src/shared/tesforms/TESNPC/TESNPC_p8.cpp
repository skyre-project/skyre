// TESNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESNPC.h
#include "types/TESRace.h"
#include "types/TESRaceForm.h"
#include "types/TESNPC.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/NPCItemListNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403bbb40_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403bbb40_DAT_14219e5c0 {
    unsigned char _pad_0[0x8];
    unsigned char sinks[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1403bbb40_DAT_14219e5c0) == 0x10, "Struct_1403bbb40_DAT_14219e5c0 layout");
}
// Opaque_1403cd740_callback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403cd740_callback;
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e0000[];
namespace {
// Struct_1403bbb40_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403bbb40_cur {
    void* npc;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403bbb40_cur) == 0x10, "Struct_1403bbb40_cur layout");
}
extern "C" char DAT_14185ec20[];
extern "C" char DAT_14185eee0[];
extern "C" char DAT_14185ef30[];
extern "C" char DAT_14185ef58[];
extern "C" char DAT_14185ef80[];
extern "C" char DAT_14185efa8[];
extern "C" char DAT_14185efe0[];
extern "C" char DAT_14185f030[];
extern "C" char DAT_14185f058[];
extern "C" char DAT_14185f080[];
extern "C" char DAT_14185f0b8[];
extern "C" char DAT_14185f0e0[];
extern "C" char DAT_14185f108[];
extern "C" char DAT_14185f130[];
extern "C" char DAT_14185f158[];
extern "C" char DAT_14185ec08[];
extern "C" char DAT_1417df548[];
extern "C" void* DAT_1431e0540;
extern "C" void* DAT_1431e0538;
extern "C" void* DAT_14219e5c0;
extern "C" void BaseFormComponent_dtor_daab0(void* a);  // 1401daab0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* TESActorBase_dtor_cb6e0(TESNPC* p);  // 1403cb6e0
extern "C" void BSSimpleList_Clear_cd740(void* list, void* callback, long long callbackArg);  // 1403cd740
extern "C" void BSTEventSource_MenuOpenCloseEvent_UnregisterSink(void* a, void* b);  // 1403cd9e0

// sub_1403afeb0  name: TESActorBase::GetSex  // src: FO4_PDB (TESActorBase::GetSex, confidence: high; stands at the same place in 4 paired functions; 3 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1403afeb0: returns bit 0 of byte at +0x38 if form type at +0x1A is 0x2B, else -1
int TESNPC::GetSex() {
    SKD_FN(1403afeb0);
    // +0x1A holds the this type byte; 0x2B gates the flag read at +0x38
    if ((const uint8_t)this->formType == 0x2B)
        return *(const uint8_t*)&this->actorData.actorBaseFlags & 1;
    return -1;
}

// sub_1403bbb40  name: TESNPC::~TESNPC  // src: FO4_PDB (??1TESNPC@@UEAA@XZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// TESNPC teardown: restore vtables, unlink from global list, release sub-objects, tail-call base dtor.
void* TESNPC::Destruct() {
    SKD_FN(1403bbb40);
    NPCItemListNode* listHead;  // src: GUESS (medium) (head of global NPC list at DAT_1431e0540)
    Struct_1403bbb40_cur* cur;  // src: GUESS (medium) (list walk cursor)
    void** prev;  // src: GUESS (medium) (node before cur)
    NPCItemListNode* unlinked;  // src: GUESS (medium) (node removed from list, freed below)
    (*(void**)this) = TESNPC_vftable;
    (*(void**)&static_cast<TESActorBaseData&>(*(this))) = TESNPC_vftable_TESActorBaseData;
    (*(void**)&static_cast<TESContainer&>(*(this))) = TESNPC_vftable_TESContainer;
    (*(void**)&static_cast<TESSpellList&>(*(this))) = TESNPC_vftable_TESSpellList;
    (*(void**)&static_cast<TESAIForm&>(*(this))) = TESNPC_vftable_TESAIForm;
    (*(void**)&static_cast<TESFullName&>(*(this))) = TESNPC_vftable_TESFullName;
    (*(void**)&static_cast<ActorValueOwner&>(*(this))) = TESNPC_vftable_ActorValueOwner;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*(this))) = TESNPC_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSSkinForm&>(*(this))) = TESNPC_vftable_BGSSkinForm;
    (*(void**)&static_cast<BGSKeywordForm&>(*(this))) = TESNPC_vftable_BGSKeywordForm;
    (*(void**)&static_cast<BGSAttackDataForm&>(*(this))) = TESNPC_vftable_BGSAttackDataForm;
    (*(void**)&static_cast<BGSPerkRankArray&>(*(this))) = TESNPC_vftable_BGSPerkRankArray;
    (*(void**)&static_cast<TESRaceForm&>(*(this))) = TESNPC_vftable_TESRaceForm;
    (*(void**)&static_cast<BGSOverridePackCollection&>(*(this))) = TESNPC_vftable_BGSOverridePackCollection;
    (*(void**)&static_cast<BSTEventSink&>(*(this))) = TESNPC_vftable_BSTEventSink;
    this->TESNPC::ClearData();
    if (this->actorData.actorBaseFlags & 4) {
        listHead = (NPCItemListNode*)g_TESNPC_pNPCItemListNode;
        if (g_TESNPC_pNPCItemListNode || g_TESNPC_data_3) {
            cur = (Struct_1403bbb40_cur*)&g_TESNPC_data_3;
            prev = &g_TESNPC_data_3;
            while (cur->npc != (void*)this) {
                prev = (void**)cur;
                cur = (Struct_1403bbb40_cur*)cur->next;
                if (!cur)
                    goto LABEL_14;
            }
            if ((void**)cur == (void**)&g_TESNPC_data_3) {
                if (!g_TESNPC_pNPCItemListNode) {
                    g_TESNPC_data_3 = 0;
                    goto LABEL_14;
                }
                g_TESNPC_pNPCItemListNode = listHead->next;
                g_TESNPC_data_3 = listHead->item;
                listHead->next = 0;
                BSSimpleList_Clear_cd740(listHead, 0, 0);
                unlinked = listHead;
            } else {
                prev[1] = cur->next;
                cur->next = 0;
                BSSimpleList_Clear_cd740(cur, 0, 0);
                unlinked = (NPCItemListNode*)cur;
            }
            ((void (*)(void*, unsigned))operator_delete_sized)(unlinked, 0x10);
        }
    }
LABEL_14:
    if (UI_pInstance)
        ::BSTEventSource_MenuOpenCloseEvent_UnregisterSink(((Struct_1403bbb40_DAT_14219e5c0*)UI_pInstance)->sinks, &(*(void**)&static_cast<BSTEventSink&>(*(this))));
    BSFixedString_Release(&this->shortName);
    (*(void**)&static_cast<BSTEventSink&>(*(this))) = BSTEventSink_MenuOpenCloseEvent_vftable;
    BaseFormComponent_dtor_daab0(&(*(void**)&static_cast<BGSOverridePackCollection&>(*(this))));
    (*(void**)&static_cast<TESRaceForm&>(*(this))) = BaseFormComponent_vftable;
    return TESActorBase_dtor_cb6e0(this);
}
