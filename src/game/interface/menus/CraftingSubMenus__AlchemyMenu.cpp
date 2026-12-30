// CraftingSubMenus__AlchemyMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__AlchemyMenu.h
#include "types/MemoryManager.h"
#include "types/CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor.h"
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/IMessageBoxCallback.h"
#include "types/TESFurniture.h"
#include "types/TESObjectREFR.h"
#include "types/MagicItem.h"
#include "types/CraftingSubMenus__AlchemyMenu__CraftItemCallback.h"
#include "types/BSTEventSource.h"
#include "types/BGSStoryEventManager.h"
#include "types/CraftingSubMenus__AlchemyMenu.h"
#include "types/BGSLocation.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/MessageBoxData.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14091fab0_dom_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14091fab0_dom_h {
    unsigned char _pad_0[0x660];
    unsigned char craftKeywords[0x8];  // 660  src: GUESS (medium)
};
}

namespace {
// Struct_14091fab0_cur_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14091fab0_cur_el {
    unsigned char effect[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14091fab0_nodes_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14091fab0_nodes_el {
    unsigned char _pad_0[0x8];
    unsigned int nextIndex;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14091fab0_nodes: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14091fab0_nodes {
    unsigned int ingredientIndex;                 // 00  src: GUESS (medium)
    unsigned int effectIndex;                 // 04  src: GUESS (medium)
    unsigned int nextIndex;                 // 08  src: GUESS (medium)
};
}

namespace {
// Struct_CraftingSubMenus__AlchemyMenu_ingredientEntries_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_CraftingSubMenus__AlchemyMenu_ingredientEntries_data_el {
    char** unk00;                       // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14091fab0_oldCb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091fab0_oldCb {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14091fab0_oldCb) == 0x10, "Struct_14091fab0_oldCb layout");
}

namespace {
// Struct_14091fab0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091fab0_data_el {
    void* ingredientEntry;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14091fab0_data_el) == 0x10, "Struct_14091fab0_data_el layout");
}

namespace {
// Struct_14091fab0_DAT_1420ab118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091fab0_DAT_1420ab118 {
    unsigned char _pad_0[0x8];
    float skillUseMagnitude;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091fab0_DAT_1420ab118) == 0xC, "Struct_14091fab0_DAT_1420ab118 layout");
}

namespace {
// Struct_14091fab0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091fab0_this {
    unsigned char _pad_0[0x120];
    void* indexStorage;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091fab0_this) == 0x128, "Struct_14091fab0_this layout");
}

namespace {
// Struct_14091fab0_DAT_142076690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091fab0_DAT_142076690 {
    unsigned char _pad_0[0x8];
    short alchemyUses;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091fab0_DAT_142076690) == 0xA, "Struct_14091fab0_DAT_142076690 layout");
}

namespace {
// Struct_14091fab0_ingr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091fab0_ingr {
    unsigned char _pad_0[0x58];
    char* effects;  // 58  src: GUESS (low) (field of IngredientItem)
    unsigned char _pad_60[0x8];
    unsigned int effectCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0xCC];
    unsigned short knownFlags;  // 138  src: GUESS (low)
    unsigned char _pad_13A[0x6];
};
static_assert(sizeof(Struct_14091fab0_ingr) == 0x140, "Struct_14091fab0_ingr layout");
}

namespace {
// Struct_14091fab0_DAT_1420ad548: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091fab0_DAT_1420ad548 {
    unsigned char _pad_0[0x8];
    char* settingText;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091fab0_DAT_1420ad548) == 0x10, "Struct_14091fab0_DAT_1420ad548 layout");
}

namespace {
// Struct_14091fab0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091fab0_table {
    char* nodes;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14091fab0_table) == 0x18, "Struct_14091fab0_table layout");
}

// Opaque_14091fab0_form1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091fab0_form1;

// Opaque_14091fab0_form2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091fab0_form2;

// Opaque_14091fab0_kwForm: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091fab0_kwForm;

namespace {
// Struct_14091fab0_effItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091fab0_effItem {
    unsigned char _pad_0[0x10];
    void* mgef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14091fab0_effItem) == 0x18, "Struct_14091fab0_effItem layout");
}

namespace {
// Struct_14091fab0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091fab0_entry {
    Struct_14091fab0_ingr* ingr;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14091fab0_entry) == 0x8, "Struct_14091fab0_entry layout");
}

namespace {
// Struct_14091fab0_modFunc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091fab0_modFunc {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14091fab0_modFunc) == 0x10, "Struct_14091fab0_modFunc layout");
}

struct MagicItem;
struct TESObjectREFR;
struct Obj;
struct MemoryManager;
struct IAllocatorFunctor;
struct RefObj;
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void EffectItem_dtor(void* a1);  // 140148380
extern "C" unsigned char EffectItem_IsHostile(char* a);  // 1401489c0
extern "C" void IngredientItem_SetIngredientEffectLearned(void* self, unsigned int idx);  // 14014ef00
extern "C" unsigned Setting_iIngredientUseEffectThreshold_Init_4efd0(void** self, short delta);  // 14014efd0
extern "C" long long sub_14014f130(char* formA, char* formB);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
extern "C" const char* TESForm_GetFullName(void* form);  // 1401e8460
extern "C" void TESObjectREFR_AddBoundObjectItem(char* self, long long a2, long long a3, int a4, long long a5);  // 1402e7c40
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void* BGSCraftItemEvent_ctor(void* self, void* ref, long long a3, long long a4);  // 140530710
extern "C" void BGSCreatedObjectManager_AddPotion(char* self, long long a2, long long a3);  // 14063f270
extern "C" void BGSCreatedObjectManager_AddPoison(void* self, void* a2, void* a3);  // 14063f320
extern "C" void BGSCreatedObjectManager_IncrementRef(char* self, char* obj);  // 14063f540
extern "C" void BGSCreatedObjectManager_DecrementRef(long long owner, long long* form);  // 14063f650
extern "C" unsigned* AIProcess_GetOccupiedFurniture(char* self, unsigned* out);  // 140725300
extern "C" long long CraftingSubMenus_AlchemyMenu_ModEffectivenessFunctor_call(long long self, void** effect);  // 14091cf10
extern "C" void CraftingSubMenus_AlchemyMenu_RebuildList(char* menu, bool keepSelection);  // 1409222d0
extern "C" void CraftingSubMenus_AlchemyMenu_LinkedEffectData_GetCreationEffects(void* self, void* a2, unsigned useMask, unsigned char hostileOnly);  // 140922b60
extern "C" int BSTEventSource_ItemCrafted_Event_Notify(char* self, void* a2);  // 1409242d0
extern "C" long long* ItemCrafted_GetEventSource();  // 140924920
extern "C" unsigned CraftingSubMenus_AlchemyMenu_SetPreviewItem(char* self, void* craft);  // 1409265a0
extern "C" void HUDMenu_ShowPlayerItemMessage(void* item, unsigned n, bool added, bool notify, const char* name);  // 140935d60
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2
extern "C" void* crt_memset(void* dest, int Val, size_t Size);  // 1415a97f8
extern "C" void* vtbl_1417e1408[];
extern "C" char DAT_141973f98[];
extern "C" char DAT_141973fe0[];
extern "C" void* vtbl_141974168[];
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" char DAT_142076690[];
extern "C" char DAT_1420ab118[];
extern "C" void* DAT_1420abc78;
extern "C" char DAT_1420ad548[];
extern "C" char DAT_1420b0098[];
extern "C" char DAT_1420b00b0[];
extern "C" char DAT_1420b00c8[];
extern "C" unsigned int DAT_1420b3a84;
extern "C" char* DAT_14219e588;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct EffectArray {
    char* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;

    EffectArray() {
        BSTArrayHeapAllocator_ctor((char*)&data);
        BSTArrayBase_ctor((char*)&size);
    }
    ~EffectArray() {
        char* p = data;
        if (p) {
            uint32_t n = size;
            if (n) {
                uint64_t cnt = n;
                do {
                    EffectItem_dtor(p);
                    p += 0x28;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct SmallIdxArray {
    int32_t cap;
    int32_t pad04;
    uint32_t inline_buf[4];
    uint32_t size;
    uint32_t pad1C;

    SmallIdxArray() {
        cap = 0x80000000;
        BSTArrayBase_ctor((char*)&size);
    }
    ~SmallIdxArray() {
        if (cap < 0) {
            // inline
        } else if (*(void**)inline_buf) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct StoryEventData {
    void* form;
    uint16_t unk08;
    uint8_t unk0A;
};

}

// sub_14091fab0  name: CraftingSubMenus::AlchemyMenu::CraftItem  // src: LE_MAP (?CraftItem@AlchemyMenu@CraftingSubMenus@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 9.8)
// sub_14091fab0: mix the chosen ingredients: create the potion or poison, give it to the player, alchemy skill use, story
// event, remove the ingredients, learn their effects and show the result message (or just refresh the menu).
// Read block by block against the retail asm (2026-11-25); it was a trap stub (mixing a potion crashed).
void CraftingSubMenus__AlchemyMenu::CraftItem() {
    SKD_FN(14091fab0);
    int stateFlag = 0;
    if (!this->resultPotionEntry)
        return;

    EffectArray effects;
    Struct_14091fab0_table* table = (Struct_14091fab0_table*)&this->potionCreationData;
    CraftingSubMenus_AlchemyMenu_LinkedEffectData_GetCreationEffects(table, &effects, 0, this->playerHasPurityPerk);
    uint32_t effCount = effects.size;
    bool hasEffects = effCount != 0;
    MagicItem* createdItem = nullptr;
    uint32_t createCount = 0;

    if (effCount) {
        uint8_t isPoison = EffectItem_IsHostile(effects.data);
        Struct_14091fab0_modFunc* modFunc = (Struct_14091fab0_modFunc*)CraftingSubMenus_AlchemyMenu_ModEffectivenessFunctor_vftable;
        PlayerCharacter* player = g_pPlayer;
        *(char*)&player->playerFlags.attemptedYieldInCurrentCombat = (uint8_t)((*(char*)&player->playerFlags.attemptedYieldInCurrentCombat & 0x7f) | (isPoison << 7));

        if (effects.size) {
            char* cur = effects.data;
            char* end = (char*)&((Struct_14091fab0_cur_el*)cur)[effects.size];
            while (cur != end) {
                if (((uint32_t (*)(void*, void*))((const CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor_vtbl*)modFunc)->operator__)(&modFunc, cur) != 1)  // class: GUESS (confidence: medium) (read, not recorded)
                    break;
                cur += 0x28;
            }
        }

        const char* soundName;
        if (isPoison) {
            BGSCreatedObjectManager_AddPoison(BGSCreatedObjectManager_pInstance, &createdItem, &effects);
            soundName = "UIAlchemyCreatePoison";
        } else {
            BGSCreatedObjectManager_AddPotion(BGSCreatedObjectManager_pInstance, (long long)&createdItem, (long long)&effects);
            soundName = "UIAlchemyCreatePotion";
        }
        UIUtils_PlayMenuSound_920a0((void*)soundName);

        float countFloat = kFloat_1_copy10;
        BGSEntryPoint_HandleEntryPoint(0x59, (Obj*)g_pPlayer, (char*)createdItem, &countFloat);
        float f = countFloat;
        if (!(f > 0.0f)) {  // retail comiss / ja: NaN takes the zero path
            f = 0.0f;
            countFloat = 0.0f;
        }
        int intPart = f;
        int addOne = (f - (float)intPart) >= kFloat_0p5_copy3 ? 1 : 0;
        float rounded = intPart + addOne;
        createCount = (uint32_t)(int64_t)rounded;

        TESObjectREFR_AddBoundObjectItem((char*)g_pPlayer, (long long)createdItem, 0, createCount, 0);
        float skillUsage = createdItem->CalculateTotalGoldValue(nullptr);

        int8_t avIdx = (this->furniture->workBenchData.usesSkill);
        if ((uint32_t)((int)avIdx - 6) <= 0x11) {
            ((void (*)(char*, int, float, uint64_t, uint32_t))(*(PlayerCharacter_vtbl**)g_pPlayer)->UseSkill)(
                (char*)g_pPlayer, avIdx, skillUsage, 0, 0);
        }

        this->UpdateCraftingInfo(0x10);
        HUDMenu_ShowPlayerItemMessage(createdItem, createCount, true, true, nullptr);

        unsigned handleTmp;
        unsigned* hPtr = AIProcess_GetOccupiedFurniture(((char*)g_pPlayer->currentProcess), &handleTmp);
        TESObjectREFR* refr = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hPtr, (char**)&refr);

        char* dom = (char*)BGSDefaultObjectManager_func();
        uint64_t pIdx = isPoison ? 1 : 0;
        Opaque_14091fab0_kwForm* kwForm = nullptr;
        if (dom[pIdx + 0xc88])
            kwForm = (Opaque_14091fab0_kwForm*)((void**)((Struct_14091fab0_dom_h*)dom)->craftKeywords)[pIdx];

        BGSLocation* loc = refr->GetCurrentLocation();
        char eventBuf[24];
        BGSCraftItemEvent_ctor(eventBuf, refr, (long long)loc, (long long)kwForm);
        BGSStoryEventManager* eventSrc = (BGSStoryEventManager*)BGSStoryEventManager_func();
        eventSrc->AddEvent_Impl(BGSCraftItemEvent_uiIndex, eventBuf);

        StoryEventData sed;
        sed.form = kwForm;
        sed.unk08 = 1;
        sed.unk0A = 0;
        BSTEventSource* stMgr = (BSTEventSource*)ItemCrafted_GetEventSource();
        BSTEventSource_ItemCrafted_Event_Notify((char*)stMgr, &sed);

        if (createCount) {
            u64 rem = createCount;
            do {
                BGSCreatedObjectManager_IncrementRef(BGSCreatedObjectManager_pInstance, (char*)createdItem);
                --rem;
            } while (rem);
        }

        CraftingSubMenus_AlchemyMenu_SetPreviewItem((char*)this, createdItem);

        if (refr) {
            volatile long* rc = (volatile long*)&refr->_refCount;
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0) {
                char* bsRef = (char*)&static_cast<BSHandleRefObject&>(*refr);
                ((NiRefObject*)bsRef)->DeleteThis();
            }
        }

        modFunc = (Struct_14091fab0_modFunc*)CraftingSubMenus_AlchemyMenu_ModEffectivenessFunctor_vftable;
        *(char*)&((PlayerCharacter*)g_pPlayer)->playerFlags.attemptedYieldInCurrentCombat &= 0x7f;
    } else {
        UIUtils_PlayMenuSound_920a0("UIAlchemyFail");
        int8_t avIdx = (this->furniture->workBenchData.usesSkill);
        if ((uint32_t)((int)avIdx - 6) <= 0x11) {
            ((void (*)(char*, int, float, uint64_t, uint32_t))(*(PlayerCharacter_vtbl**)g_pPlayer)->UseSkill)(
                (char*)g_pPlayer, avIdx, ((Struct_14091fab0_DAT_1420ab118*)Setting_fWortFailSkillUseMagnitude)->skillUseMagnitude, 0, 0);
        }
    }

    uint32_t* selBegin;
    if (this->selectedIndexCount) {
        selBegin = (uint32_t*)&((Struct_14091fab0_this*)this)->indexStorage;
        if ((*(int32_t*)&this->selectedIndexes) >= 0)
            selBegin = (uint32_t*)((Struct_14091fab0_this*)this)->indexStorage;
    } else {
        selBegin = nullptr;
    }

    while (true) {
        uint32_t selCount = this->selectedIndexCount;
        uint32_t* selEnd;
        if (selCount) {
            uint32_t* base = (uint32_t*)&((Struct_14091fab0_this*)this)->indexStorage;
            if ((*(int32_t*)&this->selectedIndexes) >= 0)
                base = (uint32_t*)((Struct_14091fab0_this*)this)->indexStorage;
            selEnd = base + selCount;
        } else {
            selEnd = nullptr;
        }
        if (selBegin == selEnd)
            break;

        Struct_14091fab0_entry* entry = (Struct_14091fab0_entry*)*(void***)&((Struct_14091fab0_data_el*)this->ingredientEntries.data)[*selBegin].ingredientEntry;
        char outHandle[4];
        g_pPlayer->RemoveItem((unsigned int*)outHandle, (TESForm*)(entry->ingr), 1, 0, (long long)nullptr, (long long)nullptr, (long long)nullptr, (long long)nullptr);

        Struct_14091fab0_ingr* ingr = entry->ingr;
        uint32_t learnedIdx = Setting_iIngredientUseEffectThreshold_Init_4efd0((void**)ingr, ((Struct_14091fab0_DAT_142076690*)Setting_iIngredientAlchemyUses)->alchemyUses);
        if (learnedIdx != 0xFFFFFFFF) {
            Struct_14091fab0_effItem* effItem = (Struct_14091fab0_effItem*)((char**)ingr->effects)[learnedIdx];
            TESForm* mgef = (TESForm*)effItem->mgef;
            const char* fmt = ((Struct_14091fab0_DAT_1420ad548*)Setting_sDiscoveredIngredientEffectEating)->settingText;
            const char* ingrName = TESForm_GetFullName(ingr);
            const char* mgefName = mgef->GetFullName();
            char learnBuf[1024];
            crt_sprintf_s_18990(learnBuf, 0x400, fmt, mgefName, ingrName);
            SendHUDMessage_ShowHUDMessage(learnBuf, "UIAlchemyLearnEffect", true);
        }
        ++selBegin;
    }

    char destBuf[4096];
    destBuf[0] = 0;
    if (effCount) {
        const char* createdMsg = ((Struct_14091fab0_DAT_1420ad548*)Setting_sCreated)->settingText;
        const char* itemName = TESForm_GetFullName(createdItem);
        if (createCount > 1) {
            crt_sprintf_s_18990(destBuf, 0x1000, "%s (%d) %s\n\n", createdMsg, createCount, itemName);
        } else {
            crt_sprintf_s_18990(destBuf, 0x1000, "%s %s\n\n", createdMsg, itemName);
        }
    } else {
        strcpy_s(destBuf, 0x1000, ((Struct_14091fab0_DAT_1420ad548*)Setting_sPotionCreationFailed)->settingText);
    }

    bool anyDiscovered = false;
    if (effCount) {
        uint32_t i = 0;
        uint32_t numBuckets = table->capacity;
        uint32_t curBuckets = numBuckets;
        if (numBuckets) {
            do {
                char* nodes = table->nodes;
                curBuckets = numBuckets;
                if (*(uint32_t*)&((Struct_14091fab0_nodes_el*)nodes)[i].nextIndex != 0xFFFFFFFF) {
                    uint32_t nodeIdx = i;
                    if (i < numBuckets) {
                        do {
                            uint64_t off = 3ULL * nodeIdx;
                            uint32_t ingrListIdx = ((Struct_14091fab0_nodes*)(&((unsigned int*)nodes)[off]))->ingredientIndex;
                            Struct_14091fab0_ingr* ingr;
                            if (ingrListIdx < this->ingredientEntries.size) {
                                Struct_14091fab0_entry* ptr = (Struct_14091fab0_entry*)*(void***)&((Struct_14091fab0_data_el*)this->ingredientEntries.data)[ingrListIdx].ingredientEntry;
                                ingr = ptr->ingr;
                            } else {
                                ingr = nullptr;
                            }
                            uint32_t effIdx = ((Struct_14091fab0_nodes*)(&((unsigned int*)nodes)[off]))->effectIndex;
                            if (ingr) {
                                uint16_t knownFlags = ingr->knownFlags;
                                if (!((knownFlags >> (effIdx & 31)) & 1)) {
                                    IngredientItem_SetIngredientEffectLearned(ingr, effIdx);
                                    if (!anyDiscovered) {
                                        strcat_s(destBuf, 0x1000, ((Struct_14091fab0_DAT_1420ad548*)Setting_sDiscoveredEffects)->settingText);
                                        strcat_s(destBuf, 0x1000, ":\n");
                                    }
                                    char bufEff[1024];
                                    char bufIngr[1024];
                                    char bufLine[1024];
                                    crt_memset(bufEff, 0, 0x400);
                                    crt_memset(bufIngr, 0, 0x400);
                                    crt_memset(bufLine, 0, 0x400);

                                    Struct_14091fab0_effItem* effPtr = nullptr;
                                    if (effIdx < ingr->effectCount) {
                                        effPtr = (Struct_14091fab0_effItem*)((char**)ingr->effects)[effIdx];
                                    }
                                    const char* colorFmt = this->newRecipeFormatString.data;
                                    const char* effName = TESForm_GetFullName(effPtr->mgef);
                                    crt_sprintf_s_18990(bufEff, 0x400, colorFmt, 0xFFFFFF, effName);

                                    colorFmt = this->newRecipeFormatString.data;
                                    const char* ingrName = TESForm_GetFullName(ingr);
                                    crt_sprintf_s_18990(bufIngr, 0x400, colorFmt, 0x999999, ingrName);

                                    crt_sprintf_s_18990(bufLine, 0x400, "%s (%s)\n", bufEff, bufIngr);
                                    strcat_s(destBuf, 0x1000, bufLine);
                                    anyDiscovered = true;
                                }
                            }
                            nodes = table->nodes;
                            nodeIdx = ((Struct_14091fab0_nodes*)(&((unsigned int*)nodes)[off]))->nextIndex;
                            curBuckets = table->capacity;
                        } while (nodeIdx < curBuckets);
                    }
                }
                ++i;
                numBuckets = curBuckets;
            } while (i < curBuckets);
        }
    }

    if (this->selectedIndexCount > 1) {
        SmallIdxArray usedIndices;
        {
            void* functor[2];
            functor[0] = vtbl_141974168;
            functor[1] = &usedIndices.cap;
            BSTArrayBase_InitialReserve(&usedIndices.size, (void***)functor, 3, 4);
            functor[0] = vtbl_1417e1408;
        }

        uint32_t bucketIdx = 0;
        if (table->capacity) {
            do {
                char* nodes = table->nodes;
                if (*(uint32_t*)&((Struct_14091fab0_nodes_el*)nodes)[bucketIdx].nextIndex != 0xFFFFFFFF) {
                    uint32_t curNode = bucketIdx;
                    while (curNode != 0xFFFFFFFF) {
                        uint64_t off = 3ULL * curNode;
                        uint32_t ingrIdx = ((Struct_14091fab0_nodes*)(&((unsigned int*)nodes)[off]))->ingredientIndex;
                        uint32_t found = 0xFFFFFFFF;
                        for (uint32_t k = 0; k < usedIndices.size && found == 0xFFFFFFFF; ++k) {
                            uint32_t* dataPtr = (usedIndices.cap < 0) ? usedIndices.inline_buf : *(uint32_t**)usedIndices.inline_buf;
                            if (dataPtr[k] == ingrIdx)
                                found = k;
                        }
                        if (found == 0xFFFFFFFF) {
                            void* functor[2];
                            functor[0] = vtbl_141974168;
                            functor[1] = &usedIndices.cap;
                            uint32_t newSlot = BSTArrayBase_AddUninitialized(&usedIndices.size, (IAllocatorFunctor*)functor, usedIndices.cap & 0x7FFFFFFF, 4);
                            functor[0] = vtbl_1417e1408;
                            if (newSlot != 0xFFFFFFFF) {
                                uint32_t* dataPtr = (usedIndices.cap < 0) ? usedIndices.inline_buf : *(uint32_t**)usedIndices.inline_buf;
                                dataPtr[newSlot] = ingrIdx;
                            }
                        }
                        nodes = table->nodes;
                        curNode = ((Struct_14091fab0_nodes*)(&((unsigned int*)nodes)[off]))->nextIndex;
                    }
                }
                ++bucketIdx;
            } while (bucketIdx < table->capacity);
        }

        uint32_t selIdx = 0;
        uint32_t totalSel = this->selectedIndexCount;
        if (totalSel) {
            do {
                uint32_t* selArr = (uint32_t*)&((Struct_14091fab0_this*)this)->indexStorage;
                if ((*(int32_t*)&this->selectedIndexes) >= 0)
                    selArr = (uint32_t*)((Struct_14091fab0_this*)this)->indexStorage;
                uint32_t found = 0xFFFFFFFF;
                for (uint32_t k = 0; k < usedIndices.size && found == 0xFFFFFFFF; ++k) {
                    uint32_t* dataPtr = (usedIndices.cap < 0) ? usedIndices.inline_buf : *(uint32_t**)usedIndices.inline_buf;
                    if (dataPtr[k] == selArr[selIdx])
                        found = k;
                }
                if (found == 0xFFFFFFFF) {
                    for (uint32_t otherIdx = 0; otherIdx < this->selectedIndexCount; ++otherIdx) {
                        if (otherIdx != selIdx) {
                            int32_t capFlag = (*(int32_t*)&this->selectedIndexes);
                            uint32_t* arr1 = (capFlag >= 0) ? (uint32_t*)((Struct_14091fab0_this*)this)->indexStorage : (uint32_t*)&((Struct_14091fab0_this*)this)->indexStorage;
                            char* entries = (char*)this->ingredientEntries.data;
                            Opaque_14091fab0_form1* form1 = (Opaque_14091fab0_form1*)*((Struct_CraftingSubMenus__AlchemyMenu_ingredientEntries_data_el*)entries)[arr1[selIdx]].unk00;
                            uint32_t* arr2 = (capFlag >= 0) ? (uint32_t*)((Struct_14091fab0_this*)this)->indexStorage : (uint32_t*)&((Struct_14091fab0_this*)this)->indexStorage;
                            Opaque_14091fab0_form2* form2 = (Opaque_14091fab0_form2*)*((Struct_CraftingSubMenus__AlchemyMenu_ingredientEntries_data_el*)entries)[arr2[otherIdx]].unk00;
                            if (form1 && form2)
                                sub_14014f130((char*)form1, (char*)form2);
                        }
                    }
                }
                ++selIdx;
                totalSel = this->selectedIndexCount;
            } while (selIdx < totalSel);
        }
    }

    if (anyDiscovered || !effCount) {
        UIUtils_PlayMenuSound_920a0("UIAlchemyLearnEffect");
        char msgBoxText[4096];
        crt_memset(msgBoxText, 0, 0x1000);
        crt_sprintf_s_18990(msgBoxText, 0x1000, this->newRecipeFormatString.data, 0x999999, destBuf);

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MessageBoxData* rawMsg = (MessageBoxData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);
        MessageBoxData* msgData = (MessageBoxData*)(rawMsg ? (char*)rawMsg->Construct_1405821b0() : nullptr);

        size_t len = 0;
        while (msgBoxText[len])
            ++len;
        uint32_t reqCap = (uint32_t)len + 1;
        char* oldStr = msgData->bodyText.data;
        uint16_t curCap = msgData->bodyText.capacity;
        char* curStr = oldStr;

        if (reqCap > curCap) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            char* newBuf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, reqCap, 0, false);
            msgData->bodyText.data = newBuf;
            uint32_t newCap32 = newBuf ? reqCap : 0;
            curCap = (newCap32 <= 0xFFFF) ? (uint16_t)newCap32 : 0xFFFF;
            msgData->bodyText.capacity = curCap;
            if (curCap < reqCap)
                reqCap = curCap;
            curStr = msgData->bodyText.data;
        }

        uint32_t copyLen = reqCap - 1;
        if (reqCap > (uint32_t)len)
            copyLen = len;

        if (curStr) {
            if (curCap >= 1) {
                if (curStr <= msgBoxText || curStr > msgBoxText + copyLen) {
                    if (curStr != msgBoxText)
                        crt_memcpy_s_0c240(curStr, curCap, msgBoxText, copyLen);
                } else if (copyLen) {
                    if (curCap >= copyLen) {
                        crt_memmove(curStr, msgBoxText, copyLen);
                    } else {
                        *_errno() = 0x22;
                        _invalid_parameter_noinfo();
                    }
                }
                (msgData->bodyText.data)[copyLen] = 0;
                msgData->bodyText.size = (copyLen <= 0xFFFF) ? (uint16_t)copyLen : 0xFFFF;
                curStr = msgData->bodyText.data;
            } else {
                msgData->bodyText.size = 0;
            }
            if (oldStr != curStr && oldStr) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(oldStr, false);
            }
        }

        BSTArray_AppendStringSlot((long long*)&msgData->buttonText, sOk);
        msgData->warningType = 0x19;

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CraftingSubMenus__AlchemyMenu__CraftItemCallback* cb = (CraftingSubMenus__AlchemyMenu__CraftItemCallback*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
        CraftingSubMenus__AlchemyMenu* tempRef = nullptr;
        if (cb) {
            RefCountImpl_AddRef((char*)this);
            tempRef = this;
            stateFlag = 1;
            cb->_refCount = 0;
            (*(void**)cb) = str_SetSliderValue + 0x18;
            RefCountImpl_AddRef((char*)this);
            cb->subMenu = this;
            *(bool*)&cb->hasEffects = hasEffects;
        }

        IMessageBoxCallback* oldCb = msgData->callback;
        if ((char*)cb != (char*)oldCb) {
            if (cb)
                _InterlockedIncrement((volatile long*)&cb->_refCount);
            msgData->callback = cb;
            if (oldCb && _InterlockedExchangeAdd((volatile long*)&*(int*)&oldCb->_refCount, -1) == 1) {
                ((PolymorphicObject*)oldCb)->DeletingDtor(1);
            }
        }
        if ((stateFlag & 1) && tempRef)
            RefCountImpl_Release((RefObj*)tempRef);

        msgData->menuDepth = 4;
        msgData->useHtml = 1;
        MessageBoxMenu_QueueMessage((long long)msgData);
    } else {
        CraftingSubMenus_AlchemyMenu_RebuildList((char*)this, hasEffects);
    }

    if (createdItem) {
        if (TESForm_IsCreated((char*)createdItem) && (char)createdItem->formType == 0x2e) {
            BGSCreatedObjectManager_DecrementRef((long long)BGSCreatedObjectManager_pInstance, (long long*)createdItem);
        }
    }
}
