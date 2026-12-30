// name: Menu::InitializeChildMenu  // src: GUESS (confidence: low) (initializes the +0x48 sub-object, zeroes its +0x70 field, runs setup calls, then tail-calls a virtua)
#include "types/LoadOrderBox.h"
struct OfflineLoadOrder;

namespace {
// Struct_1415edcf0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415edcf0_unk00 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415edcf0_unk00) == 0x90, "Struct_1415edcf0_unk00 layout");
}

namespace {
struct Struct_1415edcf0_subObj;
}
namespace {
// Struct_1415edcf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415edcf0_self {
    unsigned char _pad_0[0x48];
    Struct_1415edcf0_subObj* offlineLoadOrder;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415edcf0_self) == 0x50, "Struct_1415edcf0_self layout");
}

namespace {
// Struct_1415edcf0_subObj_unk58: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415edcf0_subObj::unk58; class not known)
struct Struct_1415edcf0_subObj_unk58 {
    unsigned char _pad_0[0x70];
    char* unk70;  // 70
};
static_assert(sizeof(Struct_1415edcf0_subObj_unk58) == 0x78, "Struct_1415edcf0_subObj_unk58 layout");
}

namespace {
// Struct_1415edcf0_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415edcf0_subObj {
    Struct_1415edcf0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    Struct_1415edcf0_subObj_unk58* bottomBar;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    void* loadOrderBox;                        // 68  src: GUESS (low) (field of OfflineLoadOrder)
    int focusedPart;                          // 70  src: GUESS (low) (field of OfflineLoadOrder)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_1415edcf0_subObj) == 0x78, "Struct_1415edcf0_subObj layout");
}
extern "C" void MenuList_ShowNoContentPlaceholder(OfflineLoadOrder* self);  // 1415e0c60
extern "C" bool UI_bottomBar_HideButton(void* self, void* arg);  // 1415e5bb0
extern "C" void LoadOrderBox_ResetSelection(LoadOrderBox* s);  // 141603c60

// sub_1415edcf0: init chain on a1->+0x48 sub-object, then tail-jump via vtable +0xB0 on a1->+0x58->+0x70.
extern "C" long long sub_1415edcf0(Struct_1415edcf0_self* self /* src: GUESS (medium) */) {
    MenuList_ShowNoContentPlaceholder((OfflineLoadOrder*)self->offlineLoadOrder);  // MenuList::ShowNoContentPlaceholder
    Struct_1415edcf0_subObj* subObj = self->offlineLoadOrder;  // src: GUESS (medium) sub-object at +0x48
    LoadOrderBox* payload = (LoadOrderBox*)subObj->loadOrderBox;  // src: GUESS (low) value passed to sub_141603c60
    subObj->focusedPart = 0;
    LoadOrderBox_ResetSelection(payload);
    (*(void (**)(void*))(subObj->vtbl)->unk88)(subObj);
    UI_bottomBar_HideButton(subObj->bottomBar, (void*)2);
    UI_bottomBar_HideButton(subObj->bottomBar, nullptr);
    UI_bottomBar_HideButton(subObj->bottomBar, (void*)3);
    char* tailObj = subObj->bottomBar->unk70;  // src: GUESS (medium) object for the tail call
    return (*(long long (**)(void*))(*(char**)tailObj + 0xB0))(tailObj);
}
