// CraftingSubMenus__SmithingMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__SmithingMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CraftingSubMenus__SmithingMenu.cpp.
#include "types/CraftingSubMenus__SmithingMenu__SmithingConfirmCallback.h"
#include "types/CraftingSubMenus__SmithingMenu.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include "types/MessageBoxData.h"
#include "types/BGSSoundDescriptorForm.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140920c30_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140920c30_record {
    void* inventoryEntry;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    float currentHealth;                        // 20  src: GUESS (medium)
    float maxHealth;                        // 24  src: GUESS (medium)
    char hasMaterials;                         // 28  src: GUESS (low)
    char hasPerk;                         // 29  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140920c30_record) == 0x30, "Struct_140920c30_record layout");
}
struct BSStr;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141973c28[];
extern "C" void* DAT_1420afe48;
extern "C" void* DAT_1420abc90;
extern "C" void* DAT_1420abca8;
extern "C" void* DAT_1420afe30;
extern "C" void* DAT_1420afe18;
extern "C" void* DAT_1420afe00;
extern "C" void* DAT_1420afde8;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);
extern "C" unsigned int BSTArray_AppendStringSlot(void* arr, const void* src);
extern "C" BGSSoundDescriptorForm* TESAudio_GetNoActivationSound(void);
extern "C" unsigned char MessageBoxMenu_QueueMessage(void* self);
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);
struct IMessageBoxCallback;
struct InventoryEntryData;
struct MagicItem;
struct MemoryManager;
extern "C" void UIUtils_PlayMenuSound_92170(BGSSoundDescriptorForm* p1);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" long RefCountImpl_AddRef(void* self);
extern "C" void* BSTSmartPointer_IMessageBoxCallback_assign(void* self, IMessageBoxCallback* v);
extern "C" MagicItem* InventoryEntryData_GetEnchantment(InventoryEntryData* p);

// sub_140920c30  name: CraftingSubMenus::SmithingMenu::ProcessCurrentRecord  // src: GUESS (confidence: low) (indexes a 0x30-byte record array; posts message box or HUD text; exact class unclear)
// sub_140920c30: record-indexed dispatcher; builds callback objects or posts a notification string.
long long CraftingSubMenus__SmithingMenu::ProcessCurrentRecord() {
    SKD_FN(140920c30);
    unsigned recordIndex = this->selectedIndex;  // src: GUESS (medium) current record index
    if (recordIndex >= this->recipes.size)
        return recordIndex;  // src: GUESS (low)
    Struct_140920c30_record* record = &((Struct_140920c30_record*)this->recipes.data)[(unsigned long long)recordIndex];  // src: GUESS (medium) record stride 0x30
    float rangeSpan = record->maxHealth - record->currentHealth;  // src: GUESS (medium) range of record floats
    unsigned char flag;  // src: GUESS (low) record flag byte at 0x29
    if (rangeSpan >= 1.0f && record->hasMaterials && (flag = record->hasPerk) != 0) {
        if (record->unk10) {
            // Lazy one-time init of the allocator state.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MessageBoxData* alloc = (MessageBoxData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium) 0x50-byte message object
            MessageBoxData* message;  // src: GUESS (medium) message object built from alloc
            if (alloc)
                message = alloc->Construct_1405821b0();
            else
                message = 0;
            BSString_Set_0d710(&message->bodyText, (const char*)sSmithingConfirm, 0);
            BSTArray_AppendStringSlot(&message->buttonText, sYes);
            BSTArray_AppendStringSlot(&message->buttonText, sNo);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            CraftingSubMenus__SmithingMenu__SmithingConfirmCallback* callback = (CraftingSubMenus__SmithingMenu__SmithingConfirmCallback*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) callback object
            if (callback) {
                callback->_refCount = 0;
                *(void**)callback = CraftingSubMenus_SmithingMenu_SmithingConfirmCallback_vftable;
                RefCountImpl_AddRef(this);
                callback->subMenu = this;
            } else {
                callback = 0;
            }
            BSTSmartPointer_IMessageBoxCallback_assign(&message->callback, callback);
            message->warningType = 0x19;
            message->menuDepth = 4;
            return MessageBoxMenu_QueueMessage(message);
        }
    } else {
        flag = record->hasPerk;
    }
    void* text;  // src: GUESS (medium) notification string selected by flags
    if (flag) {
        text = sLackRequiredSkillToImprove;
        if (rangeSpan >= 1.0f)
            text = sLackRequiredToImprove;
    } else {
        MagicItem* enchant = InventoryEntryData_GetEnchantment((InventoryEntryData*)record->inventoryEntry);  // src: GUESS (medium) enchantment lookup result
        text = enchant ? sLackRequiredPerkToImproveMagical : sLackRequiredPerksToImprove;
    }
    SendHUDMessage_ShowHUDMessage((const char*)text, 0, true);
    BGSSoundDescriptorForm* ui = TESAudio_GetNoActivationSound();  // src: GUESS (low) UI singleton
    UIUtils_PlayMenuSound_92170(ui);
    return 0;
}
