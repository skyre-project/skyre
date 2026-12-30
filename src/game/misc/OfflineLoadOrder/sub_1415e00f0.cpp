// name: OfflineLoadOrder::ResetView  // src: GUESS (confidence: medium) (selects the first entry and refreshes details and buttons; run on opening the page and after removing an entry)
// sub_1415e00f0: clears +0x70, calls sub_141603c60 on +0x68, runs vfunc +0x88, three sub_1415e5bb0 calls on +0x58, then tail-jumps vfunc +0xb0 of +0x58->+0x70.
#include "types/LoadOrderBox.h"
#include "types/OfflineLoadOrder.h"
#include <windows.h>

namespace {
// Struct_1415e00f0_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e00f0_unk58 {
    unsigned char _pad_0[0x70];
    char* unk70;  // 70
};
static_assert(sizeof(Struct_1415e00f0_unk58) == 0x78, "Struct_1415e00f0_unk58 layout");
}
extern "C" bool UI_bottomBar_HideButton(void* self, void* arg);  // 1415e5bb0
extern "C" void LoadOrderBox_ResetSelection(LoadOrderBox* s);  // 141603c60
extern "C" long long sub_1415e00f0(OfflineLoadOrder* self /* src: GUESS (high) */) {
    self->focusedPart = 0;
    LoadOrderBox_ResetSelection(self->loadOrderBox);
    // vf11 (+0x88) is called with the raw object pointer
    self->vf11();
    UI_bottomBar_HideButton(self->bottomBar, (void*)2);
    UI_bottomBar_HideButton(self->bottomBar, nullptr);
    UI_bottomBar_HideButton(self->bottomBar, (void*)3);
    char* subObj = ((Struct_1415e00f0_unk58*)self->bottomBar)->unk70;  // src: GUESS (low)
    // tail call: vfunc +0xb0 of the object stored at unk58+0x70
    return (*(long long (**)(char*))(*(char**)subObj + 0xb0))(subObj);
}
