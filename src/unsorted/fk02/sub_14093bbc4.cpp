// name: HUDMenu::~HUDMenu`adjustor{56}'  // src: COMMONLIB (slot 0 of HUDMenu's vtable for its +0x38 subobject (RTTI); adjustor thunk: this-0x38 then jmp sub_14093be70 = HUDMenu::~HUDMenu; target named by COMMONLIB [vtable slot 0x0: ~HUDMenu[] override])
// Adjustor thunk (-0x38) forwarding to sub_14093be70
#include "types/HUDMenu.h"
#include "types/BSTEventSink.h"
extern "C" HUDMenu* HUDMenu_dtor_3be70(void* self, char flags);  // 14093be70

extern "C" HUDMenu* sub_14093bbc4(BSTEventSink* self, char deleteFlags /* src: GUESS (medium) */) {
    return HUDMenu_dtor_3be70((char*)self - 0x38, deleteFlags);
}
