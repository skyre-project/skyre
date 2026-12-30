// name: RaceSexMenu::QueueEntryMessage  // src: GUESS (confidence: low) (looks up an entry, sets its +0x18 string, then posts it via UIMessageQueue::AddMessage; caller is Ra)
// sub_1409720b0: fetch object from DAT_1421a05c8+0x48, init its +0x18 sub-object, tail-call sub_1401b47f0.
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_1409720b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409720b0_entry {
    unsigned char _pad_0[0x18];
    char* eventName;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409720b0_entry) == 0x20, "Struct_1409720b0_entry layout");
}
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" char DAT_1432584f0[];

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" void sub_1409720b0() {
    // entry is looked up by key at +0x48 of the global, then passed on as the message data
    IUIMessageData* entry = BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (low)
    BSFixedString_assign_b11e0(&((Struct_1409720b0_entry*)entry)->eventName, g_strVirtualKeyboardCancelled_2);
    return g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->raceSexMenu, 0, entry);
}
