// name: `anonymous namespace'::VMInitThread::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSThread; 4 of 4 other sourced functions in this slot have the name)
// Deleting-dtor style thunk: dtor(this); if (flags & 1) free(this, 0x50); return this.
#include "types/_A0xd351a927__MInitThread.h"
struct BSThread;
extern "C" void BSThread_dtor_e3fe0(BSThread* self) noexcept;  // 140ce3fe0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0xd351a927__MInitThread* sub_140661f70(_A0xd351a927__MInitThread* self, unsigned flags /* src: GUESS (high) */) {
    BSThread_dtor_e3fe0((BSThread*)self);
    if (flags & 1)
        operator_delete_sized(self, 0x50u);
    return self;
}
