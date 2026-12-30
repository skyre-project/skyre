// name: CraftingMenu::SendUIMessage  // src: GUESS (confidence: low) (fetches a singleton sub-object, sets a BSFixedString field, then posts to UIMessageQueue::AddMessage)
// sub_140916970: fetch singleton sub-object at +0x48, init field at +0x18 with DAT_143256378, then tail-call dispatch.
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_140916970_subObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140916970_subObj {
    unsigned char _pad_0[0x18];
    char* eventName;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140916970_subObj) == 0x20, "Struct_140916970_subObj layout");
}
struct UIMessageQueue;
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" char DAT_143256378[];

extern "C" void sub_140916970() {
    // Fetch the singleton sub-object, then post the message through the queue at DAT_1421a05c0.
    IUIMessageData* subObj = BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (low)
    BSFixedString_assign_b11e0(&((Struct_140916970_subObj*)subObj)->eventName, g_strVirtualKeyboardCancelled);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->craftingMenu, 0, subObj);
}
