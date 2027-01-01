// name: `anonymous namespace'::bhkWheelAction::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; 480 of 480 other sourced functions in this slot have the name)
// sub_1403f9450: call sub_141090bb0(p); if (flag & 1) sub_1415a743c(p, 0x20); return p.
#include "types/bhkUnaryAction.h"
#include "types/_A0x57720bd5__bhkWheelAction.h"
extern "C" void bhkUnaryAction_dtor_90bb0(bhkUnaryAction* p);  // 141090bb0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" _A0x57720bd5__bhkWheelAction* sub_1403f9450(_A0x57720bd5__bhkWheelAction* self /* src: GUESS (medium) */, unsigned flag /* src: GUESS (low) */) {
    bhkUnaryAction_dtor_90bb0(self);
    // bit 0 of flag selects the extra call with 0x20
    if ((flag & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;
}
