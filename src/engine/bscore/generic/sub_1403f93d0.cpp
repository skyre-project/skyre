// name: `anonymous namespace'::bhkTiltPreventAction::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; 480 of 480 other sourced functions in this slot have the name)
#include "types/bhkUnaryAction.h"
#include "types/_A0x57720bd5__bhkTiltPreventAction.h"
extern "C" void bhkUnaryAction_dtor_90bb0(bhkUnaryAction*, int);  // 141090bb0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1403f93d0: calls sub_141090bb0(self,flags); if (flags & 1) sub_1415a743c(self,0x20); returns self (src: GUESS (low))
extern "C" _A0x57720bd5__bhkTiltPreventAction* sub_1403f93d0(_A0x57720bd5__bhkTiltPreventAction* self /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    bhkUnaryAction_dtor_90bb0(self, flags);  // src: GUESS (low)
    // bit 0 of flags requests the extra follow-up call with mode 0x20
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
