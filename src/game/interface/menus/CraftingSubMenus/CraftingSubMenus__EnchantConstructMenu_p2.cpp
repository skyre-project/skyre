// CraftingSubMenus__EnchantConstructMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CraftingSubMenus__EnchantConstructMenu.cpp.
#include "types/Inventory3DManager.h"
#include "types/MemoryManager.h"
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/InventoryEntryData.h"
#include "types/FxDelegateArgs.h"
#include <windows.h>
// Opaque_1409262d0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409262d0_unused3;
struct Owner;
extern "C" void InventoryEntryData_dtor(void* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" long long CraftingSubMenu_SetItemInfo_Entry(void* self, InventoryEntryData* p);
struct Inventory3DManager;
struct InventoryEntryData;
struct MemoryManager;
extern "C" void Inventory3DManager_LoadInventoryItem_3ddd0(Inventory3DManager* ctx, InventoryEntryData* p);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);
extern "C" long long CraftingSubMenus_EnchantConstructMenu_UpdateInterface(CraftingSubMenus__EnchantConstructMenu* self);
extern "C" Inventory3DManager* DAT_1432309f8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
namespace {
// Struct_140926720_DAT_1432309f8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140926720_DAT_1432309f8 {
    unsigned char _pad_0[0x161];
    unsigned char fitModelToBound[0x7];  // 161  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Inventory3DManager)
};
static_assert(sizeof(Struct_140926720_DAT_1432309f8) == 0x168, "Struct_140926720_DAT_1432309f8 layout");
}
namespace {
// Struct_140926720_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140926720_ret {
    unsigned char _pad_0[0x10];
    double state;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140926720_ret) == 0x18, "Struct_140926720_ret layout");
}
namespace {
// Struct_140926720_menu: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140926720_menu {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    void* unk48;  // 48
    unsigned char _pad_50[0x150];
    long long unk1A0;  // 1A0
    unsigned char _pad_1A8[0x64];
    unsigned int unk20C;  // 20C
};
static_assert(sizeof(Struct_140926720_menu) == 0x210, "Struct_140926720_menu layout");
}
extern "C" char DAT_141973af0[];
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);
// 14093ddd0
namespace {
struct FadeRec {
    void* obj;  // src: GUESS (medium)
    unsigned flags;  // src: GUESS (medium)
    unsigned long long extra;  // src: GUESS (medium)
};
struct FadeGuard {
    FadeRec r;
    ~FadeGuard() {
        // release the held object only when flag 0x40 is set
        if ((r.flags & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease(r.obj, &r.obj, (int*)r.extra);
    }
};
}

// sub_1409262d0  name: CraftingSubMenus::EnchantConstructMenu::SetItemPreview  // src: LE_MAP (matched by reading the code, confidence: high: replaces craftItemPreview and loads its 3D; LE map lists this method taking an item)
// sub_1409262d0: swap the buffer at this+0x1a0 (free old via thunk), then rebuild the string buffer at this+0x130/0x138/0x13a and finish via sub_140928890.
long long CraftingSubMenus__EnchantConstructMenu::SetItemPreview_262d0(char* newBuf /* src: GUESS (medium) */, void* unused3__p) {
    SKD_FN(1409262d0);
    Opaque_1409262d0_unused3* unused3 /* src: GUESS (low) */ = (Opaque_1409262d0_unused3*)unused3__p;
    char* buf = (char*)this->craftItemPreview;  // src: GUESS (medium) current buffer at +0x1a0
    if (buf) {
        g_pInventory3DManager->UnloadInventoryItem();
        buf = (char*)this->craftItemPreview;
    }
    if (newBuf != buf) {
        if (buf) {
            // release the old buffer before swapping in the new one
            InventoryEntryData_dtor(buf);
            operator_delete_sized(buf, 0x18);
        }
        *(char**)&this->craftItemPreview = newBuf;
        buf = newBuf;
    }
    if (buf) {
        CraftingSubMenu_SetItemInfo_Entry(this, (InventoryEntryData*)buf);
        Inventory3DManager_LoadInventoryItem_3ddd0(g_pInventory3DManager, this->craftItemPreview);
    }
    unsigned strLen = 0;  // src: GUESS (medium) string length
    char* oldStr = this->customName.data;  // src: GUESS (medium) string data
    unsigned short capacity = this->customName.capacity;  // src: GUESS (medium) allocated size
    char* strBuf = oldStr;  // src: GUESS (low) working string pointer
    char* newStr = oldStr;  // src: GUESS (low) replacement string pointer
    int allocOk = 1;  // src: GUESS (low) allocation succeeded
    if (!capacity) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newStr = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);
        this->customName.data = newStr;
        capacity = newStr != 0;
        this->customName.capacity = capacity;
        if (!newStr) allocOk = 0;
        strBuf = newStr;
        if (!allocOk) strLen = 0xFFFFFFFF;
    }
    if (strBuf) {
        if (!capacity) {
            this->customName.size = 0;
            goto LABEL_28;
        }
        bool sameAddr = strBuf == str_Empty_19;  // src: GUESS (low) source aliases destination
        if (strBuf > str_Empty_19) {
            if (strBuf <= str_Empty_19 + strLen) {
                crt_memmove_s_0c1d0(strBuf, capacity, str_Empty_19, strLen);
                goto LABEL_24;
            }
            sameAddr = strBuf == str_Empty_19;
        }
        if (!sameAddr)
            crt_memcpy_s_0c240(strBuf, capacity, str_Empty_19, strLen);
        goto LABEL_24;
    }
    return CraftingSubMenus_EnchantConstructMenu_UpdateInterface(this);

LABEL_24:
    // terminate the rebuilt string
    *(unsigned char*)(strLen + this->customName.data) = 0;
    {
        unsigned short clamped = 0xFFFF;  // src: GUESS (medium) length saturated to 16 bits
        if (strLen <= 0xFFFF) clamped = strLen;
        this->customName.size = clamped;
    }
    newStr = this->customName.data;

LABEL_28:
    if (oldStr != newStr && oldStr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldStr, 0);
    }
    return CraftingSubMenus_EnchantConstructMenu_UpdateInterface(this);
}

// sub_140926720  name: CraftingSubMenus::EnchantConstructMenu::SetSelectedCategory  // src: EXE (FxDelegate callback "SetSelectedCategory" registered by sub_14091e050, vtable slot of that class)
// FadeInfoCard state update: sets state from a double, refreshes flags, runs fade call with guard cleanup.
__int64 CraftingSubMenus__EnchantConstructMenu::SetSelectedCategory() {
    SKD_FN(140926720);
    FxDelegateArgs* self /* src: GUESS (high) */ = (FxDelegateArgs*)this;
    Struct_140926720_ret* ret = 0;  // src: GUESS (medium)
    CraftingSubMenus__EnchantConstructMenu* menu;  // src: GUESS (medium)
    unsigned newState;  // src: GUESS (medium)
    int prevState;  // src: GUESS (medium)
    if (*(unsigned*)((__int64)self + 0x30)) {
        ret = (Struct_140926720_ret*)*(__int64*)((__int64)self + 0x28);
        menu = (CraftingSubMenus__EnchantConstructMenu*)*(__int64*)((__int64)self + 0x18);
        // state is taken from the double at the source node, truncated to unsigned
        newState = (unsigned)(long long)ret->state;
        if (newState < 5) {
            prevState = menu->currentCategory;
            menu->currentCategory = newState;
            menu->UpdateInterface();
            *((unsigned char*)((Struct_140926720_DAT_1432309f8*)g_pInventory3DManager)->fitModelToBound) = menu->currentCategory != 3;
            ret = (Struct_140926720_ret*)g_pInventory3DManager;
            *((unsigned char*)&g_pInventory3DManager->enableUserInput) = menu->currentCategory != 3;
            if (menu->currentCategory) {
                if (menu->craftItemPreview) {
                    if (!prevState) {
                        FadeGuard g;  // src: GUESS (medium)
                        g.r.obj = 0;
                        g.r.flags = 2;
                        *(unsigned char*)&g.r.extra = 0;
                        unsigned char invokeResult = GFxValue_ObjectInterface_Invoke(  // src: GUESS (low)
                            menu->craftingMenu.objectInterface, (char*)menu->craftingMenu.value, 0,
                            str_FadeInfoCard, &g.r, 1,
                            (menu->craftingMenu.type & 0x8F) == 8);
                        (void)invokeResult;
                        CraftingSubMenu_SetItemInfo_Entry(menu, menu->craftItemPreview);
                        Inventory3DManager_LoadInventoryItem_3ddd0(g_pInventory3DManager, menu->craftItemPreview);
                        ret = (Struct_140926720_ret*)(g.r.flags >> 6);
                    }
                }
            } else {
                FadeGuard g;  // src: GUESS (medium)
                g.r.obj = 0;
                g.r.flags = 2;
                *(unsigned char*)&g.r.extra = 1;
                unsigned char invokeResult = GFxValue_ObjectInterface_Invoke(  // src: GUESS (low)
                    menu->craftingMenu.objectInterface, (char*)menu->craftingMenu.value, 0,
                    str_FadeInfoCard, &g.r, 1,
                    (menu->craftingMenu.type & 0x8F) == 8);
                (void)invokeResult;
                g_pInventory3DManager->UnloadInventoryItem();
                ret = (Struct_140926720_ret*)(g.r.flags >> 6);
            }
        }
    }
    return (__int64)ret;  // src: GUESS (low)
}
