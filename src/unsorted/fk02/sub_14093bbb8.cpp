// name: HUDMenu::~HUDMenu`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjuster thunk for sub_14093be70 (-0x30).
#include "types/HUDMenu.h"
#include "types/BSTEventSink.h"
extern "C" HUDMenu* HUDMenu_dtor_3be70(void* self, char flags);  // 14093be70

extern "C" HUDMenu* sub_14093bbb8(BSTEventSink* self, char deleteFlags /* src: GUESS (medium) */) {
    return HUDMenu_dtor_3be70((char*)self - 0x30, deleteFlags);
}
