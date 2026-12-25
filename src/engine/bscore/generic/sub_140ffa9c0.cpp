// name: `anonymous namespace'::LogWriteThread::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSThread; 4 of 4 other sourced functions in this slot have the name)
#include "types/_A0x75def1f1__LogWriteThread.h"
extern "C" void LogWriteThread_dtor(_A0x75def1f1__LogWriteThread* p);  // 140ffa920
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140ffa9c0: call init on this, optionally call sub_1415a743c(this, 0x78) if bit0 set; return this
extern "C" _A0x75def1f1__LogWriteThread* sub_140ffa9c0(_A0x75def1f1__LogWriteThread* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) {
    LogWriteThread_dtor(self);  // src: GUESS (low)
    // bit0 of flags selects the extra call with arg 0x78
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x78u);
    return self;  // src: GUESS (low)
}
