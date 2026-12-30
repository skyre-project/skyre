// name: UIMessageManager::CreateDialogMessage  // src: GUESS (confidence: medium) (allocates 0xb0-byte dialog object, sets vtable, runs initializer, appends to a global list on a mana)
// Allocates and initialises a UI_DialogMessage-like object, runs sub_1415f8ca0, and appends the result to a global vector.
#include "types/UI_Dialog.h"
#include "types/UI_DialogMessage.h"
#include "types/MemoryManager.h"
#include <windows.h>

namespace {
// Struct_1415f90c0_msgList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f90c0_msgList {
    unsigned char _pad_0[0x8];
    void* msgListEnd;                        // 08  src: GUESS (low)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f90c0_msgList) == 0x18, "Struct_1415f90c0_msgList layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369acd8;
extern "C" char* DAT_14369acb8;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct UI_DialogMessage;
extern "C" char DAT_141b5a1e8[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void MessageMenu_SetupMessageBox(UI_DialogMessage* a, void* b, const char* c);  // 1415f8ca0
extern "C" void* std_vector_EmplaceReallocate_2f9c0(void* p, void* q, void* r);  // 14012f9c0

extern "C" UI_DialogMessage* sub_1415f90c0(void* first /* src: GUESS (low) */, void* second /* src: GUESS (low) */) {
    UI_DialogMessage* outSlot;  // src: GUESS (medium)
    UI_DialogMessage* dialogObj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_DialogMessage* dialog = (UI_DialogMessage*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xb0, 0, 0);  // src: GUESS (medium)
    if (dialog) {
        dialog->Construct();
        *(void**)dialog = UI_DialogMessage_vftable;
        dialog->messageText = 0;
        dialog->unk50 = 7;
        dialogObj = dialog;
    } else {
        dialogObj = 0;
    }
    g_UI_DialogMessage_dtor_pUI_DialogMessage = dialogObj;
    // rcx is unused by the callee (it only homes it; retail leaves it stale)
    MessageMenu_SetupMessageBox(dialogObj, first, (const char*)second);
    UI_DialogMessage* dialogRef = (UI_DialogMessage*)g_UI_DialogMessage_dtor_pUI_DialogMessage;  // src: GUESS (medium)
    outSlot = dialogRef;
    Struct_1415f90c0_msgList* msgList = (Struct_1415f90c0_msgList*)(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr + 0x90);  // src: GUESS (low)
    char* msgListEnd = (char*)msgList->msgListEnd;  // src: GUESS (medium)
    if ((char*)msgList->capacityEnd == msgListEnd) {
        std_vector_EmplaceReallocate_2f9c0(msgList, msgListEnd, &outSlot);
        return (UI_DialogMessage*)g_UI_DialogMessage_dtor_pUI_DialogMessage;
    }
    *(void**)msgListEnd = dialogRef;
    *(unsigned long long*)&msgList->msgListEnd += 8;
    return dialogRef;  // src: GUESS (low)
}
