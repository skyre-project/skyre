// downloadConfirmResetCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/downloadConfirmResetCallback.h
#include "types/downloadConfirmResetCallback.h"
#include "types/Main.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char* DAT_143230530;

// sub_140607260  name: downloadConfirmResetCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
downloadConfirmResetCallback* downloadConfirmResetCallback::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140607260);
    *(void**)this = IMessageBoxCallback_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140606eb0  name: downloadConfirmResetCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// Sets the 16-bit field at offset +0x11 of the object at DAT_143230530 to 0x101.
Main* downloadConfirmResetCallback::Run_140606eb0() {
    SKD_FN(140606eb0);
    Main* p = (Main*)appMain;
    *(uint16_t*)&p->resetGame = 0x101;
    return p;
}
