// ConfirmResetCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConfirmResetCallback.h
#include "types/ConfirmResetCallback.h"
#include "types/Main.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];
extern "C" char* DAT_143230530;

// sub_140582340  name: ConfirmResetCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting dtor: set vftable, optionally free 0x10-byte object, return this.
ConfirmResetCallback* ConfirmResetCallback::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140582340);
    *((void**)this) = IMessageBoxCallback_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_140582300  name: ConfirmResetCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_140582300: sets 16-bit flags at offset 0x11 on the singleton at DAT_143230530
Main* ConfirmResetCallback::Run_140582300() {
    SKD_FN(140582300);
    Main* p = (Main*)appMain;  // src: GUESS (confidence: low) (read off the code: p -> Main)
    *(uint16_t*)&p->resetGame = 0x101;
    return p;
}
