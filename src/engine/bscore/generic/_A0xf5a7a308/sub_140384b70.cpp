// name: `anonymous namespace'::OutputInfoStream::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiBinaryStream; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// sub_140384b70: pre-call helper, conditional sized release (size 0x238) of this, returns this
#include "types/_A0xf5a7a308__OutputInfoStream.h"
extern "C" void OutputInfoStream_dtor(void* self);  // 140383c90
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" _A0xf5a7a308__OutputInfoStream* sub_140384b70(_A0xf5a7a308__OutputInfoStream* self, unsigned flag /* src: GUESS (high) (bit 0 tested as delete-flag) */) {
    OutputInfoStream_dtor(self);
    if ((flag & 1) != 0)
        operator_delete_sized(self, 0x238);
    return self;
}
