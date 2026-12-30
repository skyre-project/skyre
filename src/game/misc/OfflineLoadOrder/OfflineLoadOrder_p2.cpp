// OfflineLoadOrder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/OfflineLoadOrder.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with OfflineLoadOrder.cpp.
#include "types/Struct_1415df6a0.h"
#include "polymorphic_object.h"
#include "types/LoadOrderBox.h"
#include "types/OfflineLoadOrder.h"
#include <stdint.h>
#include "types/StorageSpaceBar.h"
#include "types/LoadOrder_SSB.h"
#include "types/MenuPageHost.h"
#include "types/MemoryManager.h"
#include "types/DescriptionBox.h"
#include <string.h>

namespace {
// Struct_1415df5d0_modVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415df5d0_modVtbl {
    unsigned char _pad_0[0x30];
    void* toggleFn;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1415df5d0_modVtbl) == 0x38, "Struct_1415df5d0_modVtbl layout");
}

namespace {
// Struct_1415df5d0_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415df5d0_unk58 {
    unsigned char _pad_0[0x70];
    char* unk70;  // 70
};
static_assert(sizeof(Struct_1415df5d0_unk58) == 0x78, "Struct_1415df5d0_unk58 layout");
}

namespace {
// Struct_1415df6a0_unkA0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415df6a0_unkA0 {
    unsigned char _pad_0[0xE1];
    unsigned char isEnabled;  // E1  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415df6a0_unkA0) == 0xE2, "Struct_1415df6a0_unkA0 layout");
}

namespace {
// Struct_1415df6a0_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415df6a0_handler {
    unsigned char _pad_0[0x70];
    char* unk70;  // 70
};
static_assert(sizeof(Struct_1415df6a0_handler) == 0x78, "Struct_1415df6a0_handler layout");
}

namespace {
// Struct_1415e0160_menuObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e0160_menuObj {
    unsigned char _pad_0[0x70];
    char* childObj;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e0160_menuObj) == 0x78, "Struct_1415e0160_menuObj layout");
}

// Opaque_1415e0160_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e0160_a3;

// Opaque_1415e0160_listBox: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e0160_listBox;

namespace {
// Struct_1415df5d0_modState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415df5d0_modState {
    unsigned char _pad_0[0xE1];
    unsigned char enabled;  // E1  src: GUESS (low)
    unsigned char _pad_E2[0x6];
};
static_assert(sizeof(Struct_1415df5d0_modState) == 0xE8, "Struct_1415df5d0_modState layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;
namespace {
// Struct_1415df5d0_mod: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415df5d0_mod {
    Struct_1415df5d0_modVtbl* unk00;  // 00
    unsigned char _pad_8[0x98];
    Struct_1415df5d0_modState* modData;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415df5d0_mod) == 0xA8, "Struct_1415df5d0_mod layout");
}
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Struct_1415e56b0;
typedef unsigned long long u64;
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" char* sub_141600750(char* a, char* b);
extern "C" unsigned long long UI_bottomBar_SetButtonText(Struct_1415e56b0* self, s64 childIndex, const char* text);  // 1415e5c60
extern "C" char DAT_141b58630[];
extern "C" char DAT_141b58640[];
extern "C" char DAT_141b58f90[];
extern "C" bool UI_bottomBar_HideButton(char* self, void* arg);  // 1415e5bb0
extern "C" void UI_bottomBar_ShowButton(char* self, int id);  // 1415e5b00
struct V4 {
    float f[4];
};
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MenuList_ShowNoContentPlaceholder(OfflineLoadOrder* self);  // 1415e0c60
extern "C" void UI_bottomBar_Initialize(void* self, MenuPageHost* arg);  // 1415e6c50
extern "C" void LoadOrderBox_ResetSelection(LoadOrderBox* s);  // 141603c60
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1420db8b8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5c050;
extern "C" float DAT_141b5c02c;
extern "C" char DAT_141b5c6f0[];
extern "C" char DAT_141b5c6a0[];
extern "C" char DAT_141b5a720[];
extern "C" void OfflineLoadOrder_SaveIfChanged(void* self);  // 1415dfaf0
extern "C" __int64 sub_141603220(LoadOrderBox* self, char a2);
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1415df5d0  name: OfflineLoadOrder::ToggleSelectedModEnabled  // src: GUESS (confidence: medium) (returns if busy, flips mod enabled byte at +0xe1, shows Enable/DisableMod message, plays UIMenuOK)
// sub_1415df5d0: if not busy, toggle the selected mod's enabled flag, show the Enable/DisableMod message, and play UIMenuOK.
void OfflineLoadOrder::ToggleSelectedModEnabled() {
    SKD_FN(1415df5d0);
    // busy flag: bail out if an operation is already in progress
    if (this->focusedPart != 0)
        return;
    LoadOrderBox* owner = this->loadOrderBox;  // src: GUESS (medium)
    unsigned long long modIndex = owner->selectedIndex;  // src: GUESS (medium)
    Struct_1415df5d0_mod* mod = (Struct_1415df5d0_mod*)*(char**)((char*)owner->entries.data + modIndex * 8);  // src: GUESS (medium)
    Struct_1415df5d0_modVtbl* modVtbl = mod->unk00;  // src: GUESS (high)
    void* toggleFn = modVtbl->toggleFn;  // src: GUESS (medium)
    Struct_1415df5d0_modState* modData = mod->modData;  // src: GUESS (medium)
    bool newEnabled = (modData->enabled == 0);  // src: GUESS (medium)
    // stock toggle is inlined; any other handler is called virtually
    if (toggleFn == (void*)sub_141600750)
        modData->enabled = newEnabled;
    else
        ((void (*)(void*, bool))toggleFn)(mod, newEnabled);
    Struct_1415df5d0_modState* modState = mod->modData;  // src: GUESS (low)
    char* msgKey = str_EnableMod;  // src: GUESS (medium)
    // pick the message string from the post-toggle enabled state
    if (modState->enabled != 0)
        msgKey = str_DisableMod;
    u64* msgStr = StringInternMap_GetOrInsert(msgKey);  // src: GUESS (medium)
    UI_bottomBar_SetButtonText((Struct_1415e56b0*)this->bottomBar, 3, (const char*)msgStr);
    char* menu = ((Struct_1415df5d0_unk58*)this->bottomBar)->unk70;  // src: GUESS (low)
    (*(void (**)(void*))(*(char**)menu + 0xb0))(menu);
    ((void (*)(unsigned, void*))SendMarketplaceEvent_c1cc0)(3, str_UIMenuOK);
}

// sub_1415df6a0  name: OfflineLoadOrder::ToggleSelectedMod  // src: GUESS (confidence: medium) (picks "EnableMod"/"DisableMod" from the entry's flag, interns it, then fires menu/UI handler calls a)
// sub_1415df6a0: enable/disable mod dispatch with tail vfunc call at vtbl+0xb0.
// body: MUDCRAB (skyrim/interface/OfflineLoadOrder.cpp)
unsigned long long OfflineLoadOrder::ToggleSelectedMod() {
    SKD_FN(1415df6a0);
    LoadOrderBox* owner = this->loadOrderBox;  // src: GUESS (low)
    unsigned int index = owner->selectedIndex;  // src: GUESS (medium)
    Struct_1415df6a0* entry = (Struct_1415df6a0*)*(char**)((char*)owner->entries.data + 8 * (unsigned long long)index);  // src: GUESS (medium)
    if (entry) {
        if (index) {
            const char* modAction = !((Struct_1415df6a0_unkA0*)entry->unkA0)->isEnabled ? "EnableMod" : "DisableMod";  // src: GUESS (medium)
            unsigned long long* strKey = StringInternMap_GetOrInsert(modAction);  // src: GUESS (medium)
            UI_bottomBar_SetButtonText((Struct_1415e56b0*)this->bottomBar, 3, (const char*)strKey);  // LoadOrder::SetModEntryText
            UI_bottomBar_ShowButton((char*)this->bottomBar, 2);  // MenuLayout_ClearChildFlag0x800
            UI_bottomBar_ShowButton((char*)this->bottomBar, 0);
            UI_bottomBar_ShowButton((char*)this->bottomBar, 3);
        } else {
            UI_bottomBar_HideButton((char*)this->bottomBar, (void*)2);  // MenuObject::SetChildDirtyFlag
            UI_bottomBar_HideButton((char*)this->bottomBar, nullptr);
            UI_bottomBar_HideButton((char*)this->bottomBar, (void*)3);
        }
        Struct_1415df6a0_handler* handler = (Struct_1415df6a0_handler*)this->bottomBar;  // src: GUESS (low)
        char* target = handler->unk70;  // src: GUESS (low)
        return (*(unsigned long long (**)(void*))(*(char**)target + 0xb0))(target);
    }
    return (unsigned long long)entry;
}

// sub_1415e0160  name: OfflineLoadOrder::Init  // src: GUESS (confidence: medium) (stores a2 at +0x60, allocates two 0xF8/0xB8 subobjects, runs layout and vfunc setup, ends with a tai)
// sub_1415e0160: initializes a1 fields, allocates/constructs two subobjects, then tail-calls vfunc +0xB0 on a1->0x58->0x70.
void* OfflineLoadOrder::Init(MenuPageHost* owner /* src: GUESS (low) (stored at +0x60, passed to child ctors) */) {
    SKD_FN(1415e0160);
    this->pageHost = owner;
    this->focusedPart = 0;
    this->isMovingEntry = 0;
    UI_bottomBar_Initialize(this->bottomBar, owner);
    UI_bottomBar_Initialize(this->movingBottomBar, owner);
    this->vf11();
    float rowHeight = (g_MenuManager_UpdateViewportLayout_float + kFloat_1_copy10) * kFloat_2160;  // src: GUESS (low) (value stored at +0x18)
    *(unsigned long long*)(&this->left) = 0;
    *(int*)(&this->right) = 0x45700000;
    this->bottom = rowHeight;
    this->storageBar->InitLayout();
    LoadOrder_SSB* bar = this->storageBar;  // src: GUESS (medium) (layout object at +0x88)
    float barValue = bar->top;  // src: GUESS (low) (float at bar+0x10)
    bar->top = barValue + (kFloat_1730 - barValue);
    bar->bottom = (kFloat_1730 - barValue) + bar->bottom;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    DescriptionBox* headerMem = (DescriptionBox*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xF8, 0, false);  // src: GUESS (low) (0xF8 allocation)
    DescriptionBox* headerEntry;  // src: GUESS (low) (first subobject)
    if (headerMem) {
        V4 t = *(V4*)kVec4_2000_180_3800_1900;
        headerEntry = (DescriptionBox*)headerMem->Construct_1415eb390(this, 0x191, (Opaque_1415eb390_rect__p*)&t);
    } else {
        headerEntry = 0;
    }
    this->descriptionBox = headerEntry;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    LoadOrderBox* listMem = (LoadOrderBox*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);  // src: GUESS (low) (0xB8 allocation)
    Opaque_1415e0160_listBox* listBox;  // src: GUESS (low) (second subobject)
    if (listMem) {
        V4 t = *(V4*)kVec4_150_230_1850_1600;
        Opaque_1415e0160_a3* a3;
        listBox = (Opaque_1415e0160_listBox*)listMem->Construct(this, (Opaque_141603e80_unkArg3*)a3, (Opaque_141603e80_loadOrder__p*)&t);
    } else {
        listBox = 0;
    }
    *(void**)&this->loadOrderBox = listBox;
    MenuList_ShowNoContentPlaceholder(this);
    this->focusedPart = 0;
    LoadOrderBox_ResetSelection(this->loadOrderBox);
    this->vf11();
    UI_bottomBar_HideButton((char*)this->bottomBar, (void*)2);
    UI_bottomBar_HideButton((char*)this->bottomBar, nullptr);
    UI_bottomBar_HideButton((char*)this->bottomBar, (void*)3);
    Struct_1415e0160_menuObj* menuObj = (Struct_1415e0160_menuObj*)this->bottomBar;  // src: GUESS (low) (object at +0x58)
    char* childObj = menuObj->childObj;  // src: GUESS (low) (child at menuObj+0x70)
    return (*(void* (**)(void*))(*(char**)childObj + 0xB0))(childObj);
}

// sub_1415e03d0  name: OfflineLoadOrder::HandleMessage  // src: GUESS (confidence: medium) (dispatches on msgId 0x13/0x14/0x15; 0x14/0x15 call PropagateFlagToSubobjects, 0x13 releases child li)
// sub_1415e03d0: dispatch on message id (0x13/0x14/0x15); on 0x13 detach/release child list entries of the LoadOrderBox owner.
void OfflineLoadOrder::HandleMessage(int msgId /* src: GUESS (medium) */) {
    SKD_FN(1415e03d0);
    unsigned msgOffset = msgId - 0x13;  // src: GUESS (medium)
    if (msgOffset) {
        char keepFlag;  // src: GUESS (medium)
        if (msgOffset == 1) {
            keepFlag = 1;
        } else if (msgOffset == 2) {
            keepFlag = 0;
        } else {
            return;
        }
        // 0x14/0x15: PropagateFlagToSubobjects on the owner box, then common tail
        sub_141603220(this->loadOrderBox, keepFlag);
        OfflineLoadOrder_SaveIfChanged(this);
        return;
    }
    // owner box record reached through this->unk68
    LoadOrderBox* listOwner = this->loadOrderBox;  // src: GUESS (medium)
    if (listOwner->entries.size) {
        operator_delete_sized(*(void**)(*(char**)listOwner->entries.data + 0x20), 0x34);
        for (unsigned idx = 0; idx < listOwner->entries.size; idx++) {  // src: GUESS (medium)
            void* child = ((void**)*(char**)&listOwner->entries.data)[idx];  // src: GUESS (medium)
            if (*(void**)listOwner == (void*)LoadOrderBox_vftable) {
                char* listEnd = (char*)listOwner->childrenEnd;  // src: GUESS (medium)
                char* cursor = (char*)listOwner->childrenBegin;  // src: GUESS (medium)
                if (cursor != listEnd) {
                    while (*(void**)cursor != child) {
                        cursor += 8;
                        if (cursor == listEnd)
                            goto LABEL_16;
                    }
                    if (cursor != listEnd) {
                        // remove child from the list by shifting the tail down one slot
                        memmove(cursor, cursor + 8, listEnd - (cursor + 8));
                        *(int64_t*)&listOwner->childrenEnd -= 8;
                        (*(void (**)(void*, int))(*(char**)child + 0x48))(child, 0);
                    }
                }
            } else {
                (*(void (**)(void*, void*))(*(char**)listOwner + 0x68))(listOwner, child);
            }
        LABEL_16:
            void*** childRef = (void***)((void**)*(char**)&listOwner->entries.data)[idx];  // src: GUESS (low)
            if (childRef)
                ((PolymorphicObject*)childRef)->DeletingDtor(1);
        }
    }
    if (listOwner->entries.data) {
        // BSTArrayBase::FreeBuffer on the child array, then reset its count
        BSTArrayHeapAllocator_Deallocate((void**)&listOwner->entries);
        listOwner->entries.size = 0;
    }
    OfflineLoadOrder_SaveIfChanged(this);
}
