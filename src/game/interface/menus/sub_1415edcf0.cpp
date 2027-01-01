// name: Menu::InitializeChildMenu  // src: GUESS (confidence: low) (initializes the +0x48 sub-object, zeroes its +0x70 field, runs setup calls, then tail-calls a virtua)
#include "types/LoadOrderBox.h"
#include "types/UI_bottomBar.h"
#include "types/OfflineLoadOrder.h"
struct OfflineLoadOrder;

namespace {
// Struct_1415edcf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415edcf0_self {
    unsigned char _pad_0[0x48];
    OfflineLoadOrder* offlineLoadOrder;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415edcf0_self) == 0x50, "Struct_1415edcf0_self layout");
}

extern "C" void MenuList_ShowNoContentPlaceholder(OfflineLoadOrder* self);  // 1415e0c60
extern "C" bool UI_bottomBar_HideButton(void* self, void* arg);  // 1415e5bb0
extern "C" void LoadOrderBox_ResetSelection(LoadOrderBox* s);  // 141603c60

// sub_1415edcf0: init chain on a1->+0x48 sub-object, then tail-jump via vtable +0xB0 on a1->+0x58->+0x70.
extern "C" long long sub_1415edcf0(Struct_1415edcf0_self* self /* src: GUESS (medium) */) {
    MenuList_ShowNoContentPlaceholder(self->offlineLoadOrder);  // MenuList::ShowNoContentPlaceholder
    OfflineLoadOrder* subObj = self->offlineLoadOrder;  // src: GUESS (medium) sub-object at +0x48
    LoadOrderBox* payload = (LoadOrderBox*)subObj->loadOrderBox;  // src: GUESS (low) value passed to sub_141603c60
    subObj->focusedPart = 0;
    LoadOrderBox_ResetSelection(payload);
    (*(void (**)(void*))&((*(OfflineLoadOrder **)subObj))->storageBar)(subObj);
    UI_bottomBar_HideButton(subObj->bottomBar, (void*)2);
    UI_bottomBar_HideButton(subObj->bottomBar, nullptr);
    UI_bottomBar_HideButton(subObj->bottomBar, (void*)3);
    char* tailObj = (char *)subObj->bottomBar->rootElement;  // src: GUESS (medium) object for the tail call
    return (*(long long (**)(void*))(*(char**)tailObj + 0xB0))(tailObj);
}
