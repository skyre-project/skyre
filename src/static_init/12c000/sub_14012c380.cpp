// name: ScalarDeletingDestructor  // src: GUESS (confidence: medium) (runs destructor sub_1415e7980, then frees 0x58-byte object when flags bit 1 is set)
// sub_14012c380: calls sub_1415e7980(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
#include "types/UI_element.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14012c380(UI_element* uiElement, unsigned flags /* src: GUESS (low) */) {
    uiElement->Destruct();
    if (flags & 1)
        reinterpret_cast<void (*)(void*, unsigned int)>(operator_delete_sized)((void*)uiElement, 0x58u);
    return ((void*)uiElement);
}
