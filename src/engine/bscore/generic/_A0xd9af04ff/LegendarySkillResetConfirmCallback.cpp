// LegendarySkillResetConfirmCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LegendarySkillResetConfirmCallback.h
#include "polymorphic_object.h"
#include "types/ActorValueOwner.h"
#include "types/StatsMenu.h"
#include "types/MemoryManager.h"
#include "types/BSAudioManager.h"
#include "types/ActorValueInfo.h"
#include "types/LegendarySkillResetConfirmCallback.h"
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct ActorValueInfo;
struct BGSSkillPerkTreeNode;
struct MessageBoxMenu;
struct StatsMenu;

namespace {
// Struct_140982160_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140982160_DAT_143230778 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140982160_DAT_143230778) == 0xC0, "Struct_140982160_DAT_143230778 layout");
}
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
};
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSTArray_BSString_dtor(void* self);  // 140144690
extern "C" unsigned int BSTArray_AppendStringSlot(void* arr, const void* src);  // 1401447d0
extern "C" char* BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor(void* table);  // 1404469c0
extern "C" long long ActorValueInfo_FreeEntryArray(void* self);  // 140446b20
extern "C" void sub_14078e200(void* a1, int slot);
extern "C" unsigned char MessageBoxMenu_Create_62940(MessageBoxMenu* self, void* p2, bool p3, unsigned int messageType, int p5, void* p6);  // 140962940
extern "C" bool BSSoundHandle_Play(void* self);  // 140cc95d0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" ActorValueInfo* ActorValueList_GetActorValueInfo(unsigned int idx);  // 1404432f0
extern "C" unsigned int sub_1409813b0(BGSSkillPerkTreeNode* node, void* graph);
extern "C" void StatsMenu_UpdateDescriptionCard(StatsMenu* self);  // 14097a2e0
extern "C" void StatsMenu_InitSkills(void* self);  // 140979790
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" const char* DAT_1420aebe8;
extern "C" void* DAT_1420abca8;
extern "C" void* DAT_1420abc90;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_1420aec00;
extern "C" unsigned char DAT_143258650;
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_141980348[];
namespace {

struct BSStringGuard : BSStr {
    __forceinline BSStringGuard(const char* s) {
        data = nullptr;
        len = 0;
        cap = 0;
        BSString_Set_0d710(this, s, 0);
    }
    __forceinline ~BSStringGuard() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct AllocFunctor {
    void** vptr;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vptr(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() { vptr = vtbl_1417e1408; }
};

struct ButtonArray {
    char alloc[16];
    char base[8];
    __forceinline ButtonArray() {
        BSTArrayHeapAllocator_ctor(alloc);
        BSTArrayBase_ctor(base);
        AllocFunctor func(alloc);
        BSTArrayBase_InitialReserve(base, &func.vptr, 2, 0x10);
    }
    __forceinline ~ButtonArray() {
        BSTArray_BSString_dtor(alloc);
    }
};

struct CallbackPtr {
    char* p;
    __forceinline CallbackPtr(char* obj) : p(obj) {
        _InterlockedIncrement((volatile long*)(obj + 8));
    }
    __forceinline ~CallbackPtr() {
        char* c = p;
        if (c && _InterlockedExchangeAdd((volatile long*)(c + 8), -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct SoundHandle {
    unsigned int id;
    char pad4;
    int pad8;
};

struct PerkVisitorData {
    char base[8];
    char sub[40];
    char* ptr;
    __forceinline PerkVisitorData(char* b) {
        BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor(base);
        ptr = b;
    }
    __forceinline ~PerkVisitorData() {
        ActorValueInfo_FreeEntryArray(sub);
    }
};

struct UpdateConstellationAnims {
    void** vptr;
    char* ptr;
};

}

// sub_140982160  name: `anonymous namespace'::LegendarySkillResetConfirmCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_140982160: StatsMenu level-up check, skill confirmation message box, and constellation animation update
void LegendarySkillResetConfirmCallback::Run(char choice /* src: GUESS (low) */) {
    SKD_FN(140982160);
    if (!UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->statsMenu) || choice != 1)
        return;

    if (this->needsSecondConfirm != 0) {
        this->needsSecondConfirm = 0;
        BSStringGuard msg(sLegendaryResetSecondConfirm);
        ButtonArray btns;
        BSTArray_AppendStringSlot(btns.alloc, sNo);
        BSTArray_AppendStringSlot(btns.alloc, sYes);
        {
            CallbackPtr cb((char*)this);
            MessageBoxMenu_Create_62940((MessageBoxMenu*)&msg.data, &cb.p, false, 0x19, 0xA, btns.alloc);
        }
        return;
    }

    SoundHandle snd;
    snd.id = 0xFFFFFFFF;
    snd.pad4 = 0;
    snd.pad8 = 0;
    BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high)
    audioMgr->GetSoundHandleByName(&snd.id, "UILevelUp", 0x1A);
    BSSoundHandle_Play(&snd.id);

    ActorValueOwner* playerAV = (ActorValueOwner*)((Struct_140982160_DAT_143230778*)g_pPlayer)->actorValueOwner;  // src: GUESS (low)
    float currentValue = playerAV->GetBaseActorValue(this->skill);  // src: GUESS (medium)
    if (currentValue < kFloat_100)
        return;

    playerAV = (ActorValueOwner*)((Struct_140982160_DAT_143230778*)g_pPlayer)->actorValueOwner;
    playerAV->SetBaseActorValue(this->skill, fLegendarySkillResetValue);

    sub_14078e200(g_pPlayer->skills, this->skill);

    ActorValueInfo* avInfo = ActorValueList_GetActorValueInfo(this->skill);
    BGSSkillPerkTreeNode* perkTree = avInfo->perkTree;

    PerkVisitorData pvd((char*)avInfo);
    sub_1409813b0(perkTree, pvd.base);

    StatsMenu_UpdateDescriptionCard(this->menu);
    StatsMenu_InitSkills(this->menu);

    StatsMenu* menuBase = this->menu;  // src: GUESS (low)
    unsigned int constellationIdx = menuBase->selectedTree;  // src: GUESS (low)
    unsigned int skillId = 0xB;  // src: GUESS (low)

    UpdateConstellationAnims anims;

    if (g_StatsMenu_flag != 0) {
        if (constellationIdx == 0) {
            anims.vptr = vtbl_141980348;
            anims.ptr = (char*)ActorValueList_GetActorValueInfo(0x9E);
            goto run_loop;
        }
        int tmp = 0x9F;
        if (constellationIdx != 1)
            tmp = 0xB;
        skillId = tmp;
    } else {
        if (constellationIdx < menuBase->skillTrees.size) {
            skillId = *(unsigned int*)((char*)menuBase->skillTrees.data + constellationIdx * 4);
        }
    }

    anims.vptr = vtbl_141980348;
    if (skillId == 0xA4) {
        anims.ptr = nullptr;
    } else {
        anims.ptr = (char*)ActorValueList_GetActorValueInfo(skillId);
    }

run_loop:
    unsigned int count = menuBase->statsNodes.size;  // src: GUESS (low)
    if (count != 0) {
        char* cur = (char*)menuBase->statsNodes.data;  // src: GUESS (low)
        char* end = cur + (uintptr_t)count * 8;
        while (cur != end) {
            if (((unsigned int (*)(void*, void*))(*anims.vptr))(&anims, cur) != 1)
                break;
            cur += 8;
        }
    }
}
