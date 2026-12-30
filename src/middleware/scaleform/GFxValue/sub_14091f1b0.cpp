// name: CraftingSubMenus::EnchantConstructMenu::ChooseItem  // src: GUESS (confidence: medium) (takes or drops the chosen item, soul gem or effect, or starts the disenchanting question, and updates the list)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14091f1b0: CraftingSubMenus::EnchantConstructMenu item selection handler
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14091f1b0_listEntries_el: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14091f1b0_listEntries_el {
    char* listEntry;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14091f1b0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091f1b0_item {
    unsigned char _pad_0[0x18];
    char* entryData;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14091f1b0_item) == 0x20, "Struct_14091f1b0_item layout");
}

namespace {
// Struct_14091f1b0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091f1b0_v15 {
    unsigned char _pad_0[0xC];
    unsigned int filterFlag;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091f1b0_v15) == 0x10, "Struct_14091f1b0_v15 layout");
}

namespace {
// Struct_14091f1b0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091f1b0_elem {
    unsigned char _pad_0[0x20];
    unsigned int magnitude;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14091f1b0_elem) == 0x24, "Struct_14091f1b0_elem layout");
}

namespace {
// Struct_14091f1b0_mb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091f1b0_mb {
    unsigned char _pad_0[0x10];
    unsigned char bodyText[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char buttonTexts[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int warningType;                 // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    unsigned char callback[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int menuDepth;                 // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14091f1b0_mb) == 0x4C, "Struct_14091f1b0_mb layout");
}

namespace {
// Struct_14091f1b0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091f1b0_v24 {
    unsigned char _pad_0[0xC];
    unsigned int filterFlag;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    float magnitude;                        // 20  src: GUESS (medium)
    float maxMagnitude;                        // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091f1b0_v24) == 0x28, "Struct_14091f1b0_v24 layout");
}

struct BSStr;

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" char* InventoryEntryData_DeepCopy(char* self, char* src);  // 140227f70
extern "C" char ItemChange_GetWorn(char* self);  // 140228d30
extern "C" void ItemChange_SetWorn(char* self, bool add, bool flag, bool destroy);  // 14022a2c0
extern "C" void InventoryEntryData_SetCountDelta(char* a, unsigned int b);  // 14022a560
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" void* TESAudio_GetNoActivationSound(void);  // 1405e9ae0
extern "C" void CraftingSubMenus_EnchantConstructMenu_UpdateEntryList(CraftingSubMenus__EnchantConstructMenu* menu, char* entries, char refreshFlag);  // 140918960
extern "C" void** BSTSmartPointer_IMessageBoxCallback_assign(void** self, void* other);  // 14091c770
extern "C" long long CraftingSubMenus_EnchantConstructMenu_ClearSelections(void* self);  // 14091f8e0
extern "C" unsigned int CraftingEquipSlots_ToggleItem(void* a1, void* a2);  // 140925130
extern "C" long long CraftingSubMenus_EnchantConstructMenu_SetItemPreview(CraftingSubMenus__EnchantConstructMenu* self, char* newBuf, char* a3 = nullptr);  // 1409262d0
extern "C" __int64 CraftingSubMenus_EnchantConstructMenu_UpdateEnchantment(char* self);  // 1409272d0
extern "C" void CraftingSubMenus_EnchantConstructMenu_SetFilter(CraftingSubMenus__EnchantConstructMenu* self, int filterFlags, char refreshFlag);  // 140927750
extern "C" void CraftingSubMenus_EnchantConstructMenu_UpdateIngredientList(CraftingSubMenus__EnchantConstructMenu* self);  // 1409280e0
extern "C" bool CraftingSubMenus_EnchantConstructMenu_CanSelectEntry(CraftingSubMenus__EnchantConstructMenu* self, unsigned int index, bool showMessage);  // 140928d50
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void UIUtils_PlayMenuSound_92170(char* p1);  // 140992170
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160

extern "C" char vtbl_141973ce8[];
extern "C" char vtbl_141973d30[];

extern "C" const char* DAT_1420b0040;
extern "C" const char* DAT_1420b0010;
extern "C" void* DAT_1420abc90;
extern "C" void* DAT_1420abca8;
extern "C" const char* DAT_1420b0070;

extern "C" float DAT_1420bab00;
extern "C" float DAT_1420baae8;
extern "C" float DAT_1420baad0;

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct MsgBoxData {
    char pad[0x50];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline MsgBoxData() {
        MessageBoxData_ctor_821b0((void**)this);
    }
};

struct DisenchantCallback {
    void* vtbl;
    uint32_t refCount;
    uint32_t pad;
    void* menu;
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline DisenchantCallback(char* m) {
        refCount = 0;
        vtbl = vtbl_141973ce8;
        RefCountImpl_AddRef(m);
        menu = m;
        vtbl = vtbl_141973d30;
    }
};

struct InvEntry {
    char pad[0x18];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*) noexcept {}
    __forceinline InvEntry(char* src) {
        InventoryEntryData_DeepCopy((char*)this, src);
    }
};

struct GFxVal {
    void* pInterface;
    uint32_t type;
    uint32_t pad;
    double val;

    __forceinline GFxVal(double v) : pInterface(nullptr), type(3), val(v) {}
    ~GFxVal() {
        GFxValue_Release((char*)this);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14091f1b0(CraftingSubMenus__EnchantConstructMenu* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    if (index >= self->listEntries.size)
        return;

    void** listEntries = (void**)&self->listEntries;
    char* entry = ((Struct_14091f1b0_listEntries_el*)(*listEntries))[index].listEntry;
    const char* sound = entry[0x10] ? "UISelectOff" : "UISelectOn";
    UIUtils_PlayMenuSound_920a0((void*)sound);

    char* toggledEntry = ((Struct_14091f1b0_listEntries_el*)(*listEntries))[index].listEntry;
    if ((toggledEntry[0xC] & 0xA) != 0) {
        if (!toggledEntry[0x11]) {
            SendHUDMessage_ShowHUDMessage(sEnchantmentKnown, nullptr, true);
            char* uim = (char*)TESAudio_GetNoActivationSound();
            UIUtils_PlayMenuSound_92170(uim);
            return;
        }
        CraftingSubMenus_EnchantConstructMenu_ClearSelections(self);
        (((Struct_14091f1b0_listEntries_el*)(*listEntries))[index].listEntry)[0x10] = 1;
        CraftingSubMenus_EnchantConstructMenu_UpdateEntryList(self, (char*)listEntries, 0);

        Struct_14091f1b0_mb* mb = (Struct_14091f1b0_mb*)new MsgBoxData();
        BSString_Set_0d710((BSStr*)&mb->bodyText, sConfirmDisenchant, 0);
        BSTArray_AppendStringSlot((long long*)&mb->buttonTexts, (void*)sYes);
        BSTArray_AppendStringSlot((long long*)&mb->buttonTexts, sNo);

        DisenchantCallback* cb = new DisenchantCallback(((char*)self));
        BSTSmartPointer_IMessageBoxCallback_assign((void**)&mb->callback, cb);
        mb->warningType = 0x19;
        mb->menuDepth = 4;
        MessageBoxMenu_QueueMessage((long long)mb);
        return;
    }

    if (!CraftingSubMenus_EnchantConstructMenu_CanSelectEntry(self, index, true))
        return;

    self->enabledFilters = CraftingEquipSlots_ToggleItem(&self->selected, (char*)&((Struct_14091f1b0_listEntries_el*)(*listEntries))[index]);
    Struct_14091f1b0_v15* effectEntry = (Struct_14091f1b0_v15*)((Struct_14091f1b0_listEntries_el*)(*listEntries))[index].listEntry;
    char* previewEntry = nullptr;
    if (self->selected.item != nullptr) {
        previewEntry = (char*)new InvEntry(((Struct_14091f1b0_item*)self->selected.item)->entryData);
        InventoryEntryData_SetCountDelta(previewEntry, 1);
        if (ItemChange_GetWorn(previewEntry)) {
            ItemChange_SetWorn(previewEntry, false, true, true);
            ItemChange_SetWorn(previewEntry, false, false, true);
        }
    }
    CraftingSubMenus_EnchantConstructMenu_SetItemPreview(self, previewEntry);
    CraftingSubMenus_EnchantConstructMenu_UpdateEnchantment((char*)self);

    if (((char*)effectEntry)[0x10]) {
        uint32_t unk0C = effectEntry->filterFlag;
        if (unk0C == 0x10 || unk0C == 0x40) {
            if (self->chargeAmount < self->enchantmentCost) {
                for (uint32_t i = 0; i < self->selected.effects.size; ++i) {
                    Struct_14091f1b0_elem* elem = (Struct_14091f1b0_elem*)((char**)self->selected.effects.data)[i];
                    elem->magnitude = 0x3F800000;
                }
                CraftingSubMenus_EnchantConstructMenu_UpdateEnchantment((char*)self);
            }
            if (self->chargeAmount < self->enchantmentCost) {
                SendHUDMessage_ShowHUDMessage(sEnchantInsufficientCharge, nullptr, true);
                char* uim = (char*)TESAudio_GetNoActivationSound();
                UIUtils_PlayMenuSound_92170(uim);
                self->enabledFilters = CraftingEquipSlots_ToggleItem(&self->selected, (char*)&((Struct_14091f1b0_listEntries_el*)(*listEntries))[index]);
                CraftingSubMenus_EnchantConstructMenu_UpdateEnchantment((char*)self);
            }
        }
    }

    self->UpdateInterface();
    CraftingSubMenus_EnchantConstructMenu_SetFilter(self, self->enabledFilters, 0);
    CraftingSubMenus_EnchantConstructMenu_UpdateEntryList(self, (char*)listEntries, 0);
    CraftingSubMenus_EnchantConstructMenu_UpdateIngredientList(self);

    if (((char*)effectEntry)[0x10] && effectEntry->filterFlag == 0x10 && index < self->listEntries.size) {
        Struct_14091f1b0_v24* sliderEntry = (Struct_14091f1b0_v24*)((Struct_14091f1b0_listEntries_el*)(*listEntries))[index].listEntry;
        if (sliderEntry->filterFlag == 0x10) {
            float sliderStep = 1.0f;
            if (sliderEntry->maxMagnitude > 1.0f) {
                self->sliderEnchantmentIndex = index;
                self->UpdateInterface();
                float unk20 = sliderEntry->magnitude;
                self->sliderMaxMagnitude = unk20;
                float unk24 = sliderEntry->maxMagnitude;
                if (unk24 > fEnchantingRuleOfTen) {
                    sliderStep = 10.0f;
                } else if (unk24 > fEnchantingRuleOfFive) {
                    sliderStep = 5.0f;
                } else if (unk24 > fEnchantingRuleOfTwo) {
                    sliderStep = 2.0f;
                }
                GFxVal args[4] = {
                    GFxVal((double)unk24),
                    GFxVal(1.0),
                    GFxVal((double)unk20),
                    GFxVal((double)sliderStep)};
                GFxValue_ObjectInterface_Invoke(
                    (void**)self->craftingMenu.objectInterface,
                    (char*)self->craftingMenu.value,
                    0,
                    "ShowSlider",
                    (char*)args,
                    4,
                    (self->craftingMenu.type & 0x8F) == 8);
                self->sliderShown = 1;
            }
        }
    }
}
