// CraftingSubMenus__ConstructibleObjectMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__ConstructibleObjectMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CraftingSubMenus__ConstructibleObjectMenu.cpp.
#include "types/CraftingSubMenus__ConstructibleObjectMenu.h"
#include "types/MessageBoxData.h"
#include "types/CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback.h"
#include "types/MemoryManager.h"
#include "types/FxDelegateArgs.h"
#include "types/BGSSoundDescriptorForm.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BGSConstructibleObject.h"
#include "types/IMessageBoxCallback.h"
#include "global_names.h"  // global names
#include "types/Struct_140926900.h"
struct BGSConstructibleObject;
struct IMessageBoxCallback;
struct MemoryManager;
namespace {
// Struct_140920e30_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140920e30_owner {
    unsigned char _pad_0[0x100];
    char* recipes;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x8];
    int recipeCount;  // 110  src: GUESS (medium)
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_140920e30_owner) == 0x118, "Struct_140920e30_owner layout");
}
struct BSStr;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141973a48[];
extern "C" void* DAT_1420afad0;
extern "C" void* DAT_1420abc90;
extern "C" void* DAT_1420abca8;
extern "C" void* DAT_1420afab8;
extern "C" bool BGSConstructibleObject_PlayerHasRequiredItems(BGSConstructibleObject* obj);  // 14025e420
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned int BSTArray_AppendStringSlot(void* arr, const void* src);  // 1401447d0
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void* BSTSmartPointer_IMessageBoxCallback_assign(void* a, IMessageBoxCallback* b);  // 14091c770
extern "C" unsigned char MessageBoxMenu_QueueMessage(void* self);  // 140962a90
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" BGSSoundDescriptorForm* TESAudio_GetNoActivationSound(void);  // 1405e9ae0
extern "C" void UIUtils_PlayMenuSound_92170(BGSSoundDescriptorForm* p1);  // 140992170
namespace {
// Struct_140926900_menu: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140926900_menu {
    unsigned char _pad_0[0x110];
    unsigned int recipeCount;  // 110  src: GUESS (medium)
    unsigned char _pad_114[0x34];
    unsigned int clamped;  // 148  src: GUESS (low)
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_140926900_menu) == 0x150, "Struct_140926900_menu layout");
}
extern "C" void CraftingSubMenus_CraftingSubMenu_UpdateItemInfo(void* arg);  // 1409283d0
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" char DAT_141971dc0[];

// sub_140920e30  name: CraftingSubMenus::ConstructibleObjectMenu::ChooseItem  // src: EXE (FxDelegate callback "ChooseItem" registered by sub_14091de10, vtable slot of that class)
// sub_140920e30: conditional object setup (0x50 + 0x18 allocations) with fallback message path.
void CraftingSubMenus__ConstructibleObjectMenu::ChooseItem() {
    SKD_FN(140920e30);
    FxDelegateArgs* self /* src: GUESS (low) */ = (FxDelegateArgs*)this;
    // Gate: only proceed when the owning flag at +0x30 is set.
    if (self->_numArgs != 0) {
        unsigned entryIndex = (unsigned)(long long)*(double*)((char*)self->_args + 0x10);  // src: GUESS (medium)
        Struct_140920e30_owner* owner = (Struct_140920e30_owner*)*(long long*)&self->_handler;  // src: GUESS (medium)
        if ((int)entryIndex < owner->recipeCount) {
            BGSConstructibleObject* entry = (BGSConstructibleObject*)(*(long long*)(owner->recipes + 0x10ULL * entryIndex));  // src: GUESS (medium)
            if (BGSConstructibleObject_PlayerHasRequiredItems(entry)) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MessageBoxData* allocRaw = (MessageBoxData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
                MessageBoxData* msgData;  // src: GUESS (medium)
                if (allocRaw)
                    msgData = allocRaw->Construct_1405821b0();
                else
                    msgData = 0;
                BSString_Set_0d710(&msgData->bodyText, (const char*)sConstructibleMenuConfirm, 0);
                BSTArray_AppendStringSlot(&msgData->buttonText, sYes);
                BSTArray_AppendStringSlot(&msgData->buttonText, sNo);
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback* ctxObj = (CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
                CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback* ctxArg = ctxObj;  // src: GUESS (low)
                if (ctxObj) {
                    ctxObj->_refCount = 0;
                    *(void**)ctxObj = CraftingSubMenus_ConstructibleObjectMenu_CreationConfirmCallback_vftable;
                    RefCountImpl_AddRef(owner);
                    ctxObj->subMenu = owner;
                } else {
                    ctxArg = 0;
                }
                BSTSmartPointer_IMessageBoxCallback_assign(&msgData->callback, ctxArg);
                msgData->warningType = 0x19;
                msgData->menuDepth = 4;
                MessageBoxMenu_QueueMessage(msgData);
            } else {
                // Entry has no usable requirements: fall back to a plain HUD message.
                SendHUDMessage_ShowHUDMessage((const char*)sLackRequiredToCreate, 0, true);
                BGSSoundDescriptorForm* hudCtx = TESAudio_GetNoActivationSound();  // src: GUESS (medium)
                UIUtils_PlayMenuSound_92170(hudCtx);
            }
        }
    }
}

// sub_140926900  name: CraftingSubMenus::ConstructibleObjectMenu::SetSelectedItem  // src: EXE (FxDelegate callback "SetSelectedItem" registered by sub_14091de10, vtable slot of that class)
// Clamps a double-derived index into this+0x148 and fires the "UIMenuFocus" hook.
void CraftingSubMenus__ConstructibleObjectMenu::SetSelectedItem() {
    SKD_FN(140926900);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    FxDelegateArgs* selfBytes = self;  // src: GUESS (medium)
    if (selfBytes->_numArgs) {
        Struct_140926900* focus = (Struct_140926900*)selfBytes->_args;  // src: GUESS (low)
        Struct_140926900_menu* menu = (Struct_140926900_menu*)selfBytes->_handler;  // src: GUESS (low)
        unsigned int index = (unsigned int)(long long)focus->numberValue;  // src: GUESS (medium)
        unsigned int clamped = 0;  // src: GUESS (medium)
        // Out-of-range indices are clamped to 0.
        if (index < menu->recipeCount)
            clamped = index;
        menu->clamped = clamped;
        CraftingSubMenus_CraftingSubMenu_UpdateItemInfo(menu);
        UIUtils_PlayMenuSound_920a0(str_UIMenuFocus);  // PlaySound
    }
}
