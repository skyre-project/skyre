// name: DialogueMenuUtils::ShowDialogueTopicList  // src: LE_MAP (matched by reading the code, confidence: high: sends the showList message with a bool to the dialogue menu; LE map name and signature)
// sub_14098e4e0: sets TLS tag 0x46 around allocate/init/dispatch sequence, restores on exit.
#include "mem_context.h"
#include "mem_context.h"
#include "types/UIMessageQueue.h"
#include "types/BSUIMessageData.h"
#include "types/IUIMessageData.h"
#include <intrin.h>
#include <windows.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" unsigned int DAT_14369a278;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    ~TagScope() { *p = old; }
};
}

// sub_1401b47f0 is UIMessageQueue::AddMessage (known name, comment only)
extern "C" void sub_14098e4e0(char flag /* src: GUESS (low) */) {
    TagScope tag;  // src: GUESS (medium)
    unsigned* tagSlot = &tls_memContext;  // src: GUESS (medium)
    tag.p = tagSlot;
    tag.old = *tagSlot;
    *tagSlot = MC_UI_SYSTEM;
    // allocate and initialise the message, then queue it
    IUIMessageData* msg = BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (medium)
    BSFixedString_assign_b11e0(&((BSUIMessageData*)msg)->fixedStr.data, &g_pInterfaceStrings->showList);
    *((char*)((BSUIMessageData*)msg)->data) = flag;
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->dialogueMenu, 0, msg);
}
