// LoadOrder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrder.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with LoadOrder.cpp.
#include "types/Struct_1415eeeb0.h"
#include "types/LoadOrderBox.h"
#include "types/LoadOrder.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_1415e56b0.h"
#include "types/DescriptionBox.h"
#include "types/LoadOrder_SSB.h"
#include "types/StorageSpaceBar.h"
#include "types/MenuPageHost.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415f6d60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f6d60_unk00 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1415f6d60_unk00) == 0x38, "Struct_1415f6d60_unk00 layout");
}

namespace {
// Struct_1415f6d60_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f6d60_unk58 {
    unsigned char _pad_0[0x70];
    char* unk70;  // 70
};
static_assert(sizeof(Struct_1415f6d60_unk58) == 0x78, "Struct_1415f6d60_unk58 layout");
}

namespace {
// Struct_1415f6e90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f6e90_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f6e90_unk00) == 0x80, "Struct_1415f6e90_unk00 layout");
}

namespace {
// Struct_1415f6f10_unkA0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f6f10_unkA0 {
    unsigned char _pad_0[0xD5];
    unsigned char unkD5;  // D5
    unsigned char _pad_D6[0x2];
    unsigned char isLiked;  // D8  src: GUESS (medium)
    unsigned char _pad_D9[0x8];
    unsigned char isEnabled;  // E1  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f6f10_unkA0) == 0xE2, "Struct_1415f6f10_unkA0 layout");
}

namespace {
// Struct_1415f7c00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f7c00_unk00 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f7c00_unk00) == 0x78, "Struct_1415f7c00_unk00 layout");
}

namespace {
// Struct_1415f7c00_unkA0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f7c00_unkA0 {
    unsigned char _pad_0[0xD5];
    bool unkD5;  // D5
};
static_assert(sizeof(Struct_1415f7c00_unkA0) == 0xD6, "Struct_1415f7c00_unkA0 layout");
}

namespace {
// Struct_1415f7d60_DAT_1420db8b0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f7d60_DAT_1420db8b0 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_1415f7d60_DAT_1420db8b0) == 0xC, "Struct_1415f7d60_DAT_1420db8b0 layout");
}

namespace {
// Struct_1415f6f10_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f6f10_target {
    unsigned char _pad_0[0xA0];
    char* modData;                        // A0  src: GUESS (medium)
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x7];
};
static_assert(sizeof(Struct_1415f6f10_target) == 0xB0, "Struct_1415f6f10_target layout");
}

// Opaque_1415e0160_listBox: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e0160_listBox;

// Opaque_1415f6e90_uiArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f6e90_uiArg3;

// Opaque_1415f6e90_uiArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f6e90_uiArg4;

// Opaque_1415f7d60_a3Unset: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f7d60_a3Unset;
namespace {
struct Struct_1415f6d60_modData;
}
namespace {
// Struct_1415f6d60_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f6d60_entry {
    Struct_1415f6d60_unk00* unk00;  // 00
    unsigned char _pad_8[0x98];
    Struct_1415f6d60_modData* modData;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f6d60_entry) == 0xA8, "Struct_1415f6d60_entry layout");
}
namespace {
// Struct_1415f6d60_modData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f6d60_modData {
    unsigned char _pad_0[0xE1];
    char enabled;                         // E1  src: GUESS (low)
    char hasMissingDependency;                         // E2  src: GUESS (medium)
    unsigned char _pad_E3[0x5];
};
static_assert(sizeof(Struct_1415f6d60_modData) == 0xE8, "Struct_1415f6d60_modData layout");
}
typedef unsigned long long u64;
extern "C" char DAT_141b588d8[];
extern "C" char DAT_141b5c690[];
extern "C" char DAT_141b58630[];
extern "C" char DAT_141b58640[];
extern "C" char DAT_141b58f90[];
extern "C" void* DAT_14369acd8;
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2);  // 1415c1cc0
extern "C" char* sub_141600750(char* a, char* b);
extern "C" void UIMessageManager_CreateDialogMessage(void* a, void* b);  // 1415f90c0
extern "C" void UI_bottomBar_SetButtonText(void* a, unsigned b, void* c);  // 1415e5c60
extern "C" void LoadOrder_RenameMod(Struct_1415eeeb0* a, void* b);
namespace {
// Struct_1415f6e90_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f6e90_entry {
    void* unk00;  // 00
    unsigned char _pad_8[0x98];
    Struct_1415f7c00_unkA0* content;      // A0  src: GUESS (medium)
    char unkA8;                         // A8
    unsigned char _pad_A9[0x7];
};
static_assert(sizeof(Struct_1415f6e90_entry) == 0xB0, "Struct_1415f6e90_entry layout");
}
extern "C" void ReportContentAction(unsigned code, void* content, void* argument);  // 1415c1500
struct Str;
struct Vec32;
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" Vec32* std_vector_T32_ctor(Vec32* self, Vec32* src, void*, void*);  // 140119be0
extern "C" bool UI_bottomBar_ShowButton(char* self, int target);  // 1415e5b00
extern "C" bool UI_bottomBar_HideButton(char* self, void* arg);  // 1415e5bb0
namespace {
struct TagStr {
    unsigned long long w[4];
    ~TagStr() {}
};
}
struct Vec32_1415f7c00 {
    __m128i a;
    long long b;
};
extern "C" void LoadOrderBox_ResetSelection(LoadOrderBox* s);  // 141603c60
struct V4 {
    float v[4];
};
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420db8b0[];
extern "C" char DAT_141b5c6f0[];
extern "C" char DAT_141b5c6a0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void UI_bottomBar_Initialize(void* self, MenuPageHost* arg);  // 1415e6c50
extern "C" void LoadOrder_RefreshList(LoadOrder* self);  // 1415f8a10

// sub_1415f6d60  name: LoadOrder::ToggleModEnabled  // src: GUESS (confidence: medium) (toggles mod enabled flag, refreshes UI, notifies menu)
// sub_1415f6d60: toggle mod enabled state (or fail on dependency), update UI, notify menu, "UIMenuOK".
void LoadOrder::ToggleModEnabled() {
    SKD_FN(1415f6d60);
    // bail out while the flag at 0x70 is set
    if (this->focusedPart)
        return;
    LoadOrderBox* container = this->loadOrderBox;  // src: GUESS (low)
    unsigned index = container->selectedIndex;  // src: GUESS (medium)
    Struct_1415f6d60_entry* entry = (Struct_1415f6d60_entry*)*(char***)((char*)container->entries.data + 8 * (size_t)index);  // src: GUESS (low)
    Struct_1415f6d60_modData* modData = entry->modData;  // src: GUESS (low)
    if (modData->hasMissingDependency) {
        // blocked by dependency: show failure message
        u64* internedStr = StringInternMap_GetOrInsert(str_CreationsEnableFailDependency);  // src: GUESS (medium)
        __m128i menuName = _mm_load_si128((const __m128i*)kVec4_1320_630_2520_1530);  // src: GUESS (low)
        if (!g_UI_DialogMessage_dtor_pUI_DialogMessage)
            UIMessageManager_CreateDialogMessage(&menuName, internedStr);
    } else {
        unsigned char newEnabled = (modData->enabled == 0);  // src: GUESS (medium)
        void* setEnabledFn = entry->unk00->unk30;  // src: GUESS (medium)
        if (setEnabledFn == (void*)sub_141600750) {
            // default setter: write the enabled flag directly
            modData->enabled = newEnabled;
        } else {
            ((void (*)(void*, unsigned char))setEnabledFn)(entry, newEnabled);
        }
        Struct_1415f6d60_modData* refreshedData = entry->modData;  // src: GUESS (low)
        const char* stateKey = (refreshedData->enabled == 0) ? str_EnableMod : str_DisableMod;  // src: GUESS (medium)
        u64* internedState = StringInternMap_GetOrInsert(stateKey);  // src: GUESS (medium)
        UI_bottomBar_SetButtonText(this->bottomBar, 5u, internedState);
        char* uiObj = ((Struct_1415f6d60_unk58*)this->bottomBar)->unk70;  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)uiObj + 0xb0))(uiObj);
        Struct_1415eeeb0* notifyTarget = (Struct_1415eeeb0*)(this->pageHost);  // src: GUESS (low)
        if (notifyTarget)
            LoadOrder_RenameMod(notifyTarget, entry->modData);
        ((void (*)(unsigned, void*))SendMarketplaceEvent_c1cc0)(3u, str_UIMenuOK);
    }
}

namespace {
// Argument_1415f6e90: the argument of the notify call, passed as one qword; only its bool member is written
union Argument_1415f6e90 {
    bool enable;
    unsigned long long data;
};
}

// sub_1415f6e90  name: LoadOrder::HandleMenuOK  // src: GUESS (confidence: medium) (Reads the selected menu entry, checks a virtual OK result, then notifies the target and fires a foll)
// body: MUDCRAB (unmapped/support/FreeFunction_15f6e90.cpp)
void LoadOrder::HandleMenuOK() {
    SKD_FN(1415f6e90);
    LoadOrderBox* menu = this->loadOrderBox;  // src: GUESS (medium) current UI menu holder
    unsigned index = menu->selectedIndex;  // src: GUESS (medium) index into the entry table
    Struct_1415f6e90_entry* entry = (Struct_1415f6e90_entry*)((void**)menu->entries.data)[index];  // src: GUESS (medium) selected menu entry
    if (entry->unkA8)
        return;
    unsigned long long okFlag = (*(unsigned long long (**)(void*))((Struct_1415f6e90_unk00*)entry->unk00)->unk78)(entry);  // src: GUESS (low) virtual OK check result
    if (!(unsigned char)okFlag)
        return;
    char* target = (char*)entry->content;  // src: GUESS (low) object to notify
    char flag = target[0xd8];  // src: GUESS (low) state flag on target
    Argument_1415f6e90 argument;
    argument.enable = flag == 0;
    if (flag)
        ReportContentAction(8, target, (void*)argument.data);
    else
        ReportContentAction(7, target, (void*)argument.data);
    SendMarketplaceEvent_c1cc0(3u, str_UIMenuOK);
}

// sub_1415f6f10  name: LoadOrder::RefreshModStateTags  // src: GUESS (confidence: medium) (builds EnableMod/DisableMod and Like/Unlike tag strings for the selected target, then dispatches UI )
// sub_1415f6f10: refresh mod-state tag strings for the target at a1[0xD] and dispatch UI/state calls.
long long LoadOrder::RefreshModStateTags() {
    SKD_FN(1415f6f10);
    LoadOrderBox* refState = (LoadOrderBox*)((long long*)this)[0xD];  // src: GUESS (medium)
    char** tagArray = (char**)refState->entries.data;  // src: GUESS (medium)
    unsigned tagIndex = refState->selectedIndex;  // src: GUESS (medium)
    long long retIdx = tagIndex;  // src: GUESS (low)
    Struct_1415f6f10_target* target = (Struct_1415f6f10_target*)tagArray[tagIndex];  // src: GUESS (medium)
    if (target) {
        unsigned long long legalTags[3];
        // Legal-tag block is zeroed when the target is flagged or has no state.
        if (target->unkA8 || target->modData == 0) {
            legalTags[0] = 0;
            legalTags[1] = 0;
            legalTags[2] = 0;
        } else {
            std_vector_T32_ctor((Vec32*)legalTags, (Vec32*)(target->modData + 0x128), 0, 0);
        }
        char* nameText = (*(char* (**)(void*))(*(char**)target + 0x70))(target);  // src: GUESS (medium)
        TagStr tagStr;  // src: GUESS (medium)
        tagStr.w[2] = 0;
        tagStr.w[3] = 0xF;
        *(char*)&tagStr.w[0] = 0;
        u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
        do
            ++len;
        while (nameText[len]);
        std_string_assign_0d1b0((long long*)&tagStr, nameText, len);
        ((DescriptionBox*)((long long*)this)[0x13])->SetContent(&tagStr, (char**)legalTags, true, ((Struct_1415f6f10_unkA0*)target->modData)->unkD5 != 0);
        if (*(unsigned*)(((char*)((long long*)this)[0xD]) + 0x58)) {
            const char* modStateStr = "DisableMod";  // src: GUESS (medium)
            if (!((Struct_1415f6f10_unkA0*)target->modData)->isEnabled)
                modStateStr = "EnableMod";
            u64* hashEnable = StringInternMap_GetOrInsert(modStateStr);  // src: GUESS (medium)
            UI_bottomBar_SetButtonText((char*)((long long*)this)[0xB], 5, hashEnable);
            const char* likeStr = "Unlike";  // src: GUESS (medium)
            if (!((Struct_1415f6f10_unkA0*)target->modData)->isLiked)
                likeStr = "Like";
            u64* hashLike = StringInternMap_GetOrInsert(likeStr);  // src: GUESS (medium)
            UI_bottomBar_SetButtonText((char*)((long long*)this)[0xB], 1, hashLike);
            bool isActive = (*(bool (**)(void*))(*(char**)target + 0x78))(target);  // src: GUESS (medium)
            Struct_1415e56b0* dispatchSelf = (Struct_1415e56b0*)((long long*)this)[0xB];  // src: GUESS (medium)
            if (isActive)
                UI_bottomBar_ShowButton((char*)dispatchSelf, 1);
            else
                UI_bottomBar_HideButton((char*)dispatchSelf, (void*)1);
            UI_bottomBar_ShowButton((char*)((long long*)this)[0xB], 4);
            UI_bottomBar_ShowButton((char*)((long long*)this)[0xB], 0);
            UI_bottomBar_ShowButton((char*)((long long*)this)[0xB], 5);
        } else {
            UI_bottomBar_HideButton((char*)((long long*)this)[0xB], (void*)4);
            UI_bottomBar_HideButton((char*)((long long*)this)[0xB], nullptr);
            UI_bottomBar_HideButton((char*)((long long*)this)[0xB], (void*)1);
            UI_bottomBar_HideButton((char*)((long long*)this)[0xB], (void*)5);
        }
        char* uiObj = *(char**)((char*)((long long*)this)[0xB] + 0x70);  // src: GUESS (medium)
        return (*(long long (**)(void*))(*(char**)uiObj + 0xB0))(uiObj);
    }
    return retIdx;  // src: GUESS (low)
}

// sub_1415f7c00  name: LoadOrder::UpdateSelectedEntryInfo  // src: GUESS (confidence: medium) (indexes the selected list entry, pushes its name and flags to the UI object, then refreshes via vf11)
// Resets the load-order entry state, looks up the current entry's text/flags, pushes them to the UI object, then tail-calls a vfunc.
long long LoadOrder::UpdateSelectedEntryInfo() {
    SKD_FN(1415f7c00);
    this->focusedPart = 0;
    LoadOrderBox_ResetSelection(this->loadOrderBox);
    LoadOrderBox* list = this->loadOrderBox;  // src: GUESS (low)
    char** items = (char**)list->entries.data;  // src: GUESS (low)
    unsigned index = list->selectedIndex;  // src: GUESS (medium)
    Struct_1415f6e90_entry* entry = (Struct_1415f6e90_entry*)items[index];  // src: GUESS (medium)
    if (entry) {
        Vec32_1415f7c00 label;  // src: GUESS (medium)
        char* src;  // src: GUESS (low)
        if (entry->unkA8 || (src = (char*)entry->content) == 0) {
            label.a = _mm_setzero_si128();
            label.b = 0;
        } else {
            ((Vec32_1415f7c00 * (*)(Vec32_1415f7c00*, Vec32_1415f7c00*)) std_vector_T32_ctor)(&label, (Vec32_1415f7c00*)(src + 0x128));
        }
        char* entryText = (*(char* (**)(void*))((Struct_1415f7c00_unk00*)entry->unk00)->unk70)(entry);  // src: GUESS (medium)
        long long textBuf[5];  // src: GUESS (medium)
        textBuf[2] = 0;
        textBuf[3] = 0xF;
        *(char*)&textBuf[0] = 0;
        size_t len = -1;  // src: GUESS (medium)
        do
            ++len;
        while (entryText[len]);
        std_string_assign_0d1b0(textBuf, entryText, len);
        this->descriptionBox->SetContent(textBuf, (char**)&label, true, entry->content->unkD5);
    }
    this->vf11();
    UI_bottomBar_HideButton((char*)this->bottomBar, (void*)4);
    UI_bottomBar_HideButton((char*)this->bottomBar, nullptr);
    UI_bottomBar_HideButton((char*)this->bottomBar, (void*)1);
    UI_bottomBar_HideButton((char*)this->bottomBar, (void*)5);
    char* obj = ((Struct_1415f6d60_unk58*)this->bottomBar)->unk70;  // src: GUESS (low)
    return (*(long long (**)(void*))(*(char**)obj + 0xb0))(obj);
}

// sub_1415f7d60  name: LoadOrder::Initialize  // src: GUESS (confidence: medium) (stores arg at +0x60, runs sub-inits, allocates two sub-objects via MemoryManager, then calls Refresh)
// Initializes a 0x... object: stores args, calls sub-inits, builds two sub-objects via MM alloc, then finalizes.
void* LoadOrder::Initialize(MenuPageHost* parent /* src: GUESS (low) */) {
    SKD_FN(1415f7d60);
    Opaque_1415e0160_listBox* loadOrderBox;  // src: GUESS (medium)
    float layoutHeight, barY, barDelta;  // src: GUESS (low)
    LoadOrder_SSB* storageBar;  // src: GUESS (medium)
    DescriptionBox* descBoxMem;  // src: GUESS (medium)
    DescriptionBox* descBox;  // src: GUESS (medium)
    LoadOrderBox* loadOrderBoxMem;  // src: GUESS (medium)
    Opaque_1415f7d60_a3Unset* a3Unset;  // src: GUESS (low)
    V4 rect;  // src: GUESS (medium)

    this->pageHost = parent;
    loadOrderBox = 0;
    this->focusedPart = 0;
    *(unsigned short*)&this->isMovingEntry = 0;
    UI_bottomBar_Initialize(this->bottomBar, parent);
    UI_bottomBar_Initialize(this->movingBottomBar, parent);
    this->vf11();
    layoutHeight = (((Struct_1415f7d60_DAT_1420db8b0*)g_MenuManager_UpdateViewportLayout_vector_6)->unk08 + 1.0f) * 2160.0f;
    *(unsigned long long*)&this->left = 0;
    this->right = 3840.0f;
    this->bottom = layoutHeight;
    this->storageBar->InitLayout();
    storageBar = this->storageBar;
    barY = storageBar->top;
    barDelta = 1730.0f - barY;
    storageBar->top = barY + barDelta;
    storageBar->bottom = barDelta + storageBar->bottom;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    descBoxMem = (DescriptionBox*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xF8, 0, false);
    if (descBoxMem) {
        rect = *(V4*)kVec4_2000_180_3800_1900;
        descBox = (DescriptionBox*)descBoxMem->Construct_1415eb390(this, 0x191, (Opaque_1415eb390_rect__p*)&rect);
    } else {
        descBox = 0;
    }
    this->descriptionBox = descBox;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    loadOrderBoxMem = (LoadOrderBox*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);
    if (loadOrderBoxMem) {
        rect = *(V4*)kVec4_150_230_1850_1600;
        loadOrderBox = (Opaque_1415e0160_listBox*)loadOrderBoxMem->Construct(this, (Opaque_141603e80_unkArg3*)a3Unset, (Opaque_141603e80_loadOrder__p*)&rect);
    }
    *(void**)&this->loadOrderBox = loadOrderBox;
    LoadOrder_RefreshList(this);
    return (void*)this->UpdateSelectedEntryInfo();
}
