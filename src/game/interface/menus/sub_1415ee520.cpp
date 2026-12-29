// name: Menu::DispatchRequest  // src: GUESS (confidence: low) (switches on request kind 1 or 2 to two handlers, else falls back to a vfunc on a1+0x70)
// Dispatches on a2+0x14 for *a2, or invokes vfunc +0x80 on *(a1+0x70) when vector at a1+0x90 has no non-null back.
#include <stdint.h>
#include "types/UIButtonControl.h"

namespace {
// Struct_1415ee520_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ee520_request {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1415ee520_request) == 0x18, "Struct_1415ee520_request layout");
}

namespace {
// Struct_1415ee520_menu: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ee520_menu {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
    unsigned char _pad_78[0x18];
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
};
static_assert(sizeof(Struct_1415ee520_menu) == 0xA0, "Struct_1415ee520_menu layout");
}

extern "C" unsigned long long UI_Button3_Activate(UIButtonControl* self);  // 1415f1da0
extern "C" unsigned long long UI_button2_Activate(UIButtonControl* a1);  // 141609bc0

extern "C" void sub_1415ee520(Struct_1415ee520_menu* menu /* src: GUESS (medium) */, Struct_1415ee520_request* request /* src: GUESS (medium) */) {
    UIButtonControl* target = (UIButtonControl*)request->unk00;  // src: GUESS (medium)
    if (target) {
        uint32_t kind = request->unk14;  // src: GUESS (medium)
        if (kind == 1) {
            UI_Button3_Activate(target);  // UI_Button3::Activate
        } else if (kind == 2) {
            UI_button2_Activate(target);  // MenuBase::InvokeOkCallbacks
        } else {
            // Empty vector at menu+0x90 or a null last element: fall back to the object's vfunc +0x80.
            int64_t count = ((int64_t)menu->unk98 - (int64_t)menu->unk90) >> 3;  // src: GUESS (low)
            if (!count || *(uint64_t*)(menu->unk98 - 8) == 0) {
                void* obj = menu->unk70;  // src: GUESS (low)
                (*(void (**)(void*))(*(uint64_t*)obj + 0x80))(obj);
            }
        }
    }
}
