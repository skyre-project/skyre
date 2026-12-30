// BNETSystem__ModsChanged_ConfirmResetCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BNETSystem__ModsChanged_ConfirmResetCallback.h
#include "types/BNETSystem__ModsChanged_ConfirmResetCallback.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140600a30_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140600a30_DAT_143230530 {
    unsigned char _pad_0[0x11];
    unsigned char resetGame[0x7];  // 11  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Main)
};
static_assert(sizeof(Struct_140600a30_DAT_143230530) == 0x18, "Struct_140600a30_DAT_143230530 layout");
}
struct Main;
extern "C" Main* DAT_143230530;

// sub_140600a50  name: BNETSystem::ModsChanged_ConfirmResetCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting destructor: set vftable, optionally free (size 0x10), return this.
BNETSystem__ModsChanged_ConfirmResetCallback* BNETSystem__ModsChanged_ConfirmResetCallback::Destruct_140600a50(char flags /* src: GUESS (medium) */) {
    SKD_FN(140600a50);
    *(void**)this = IMessageBoxCallback_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140600a30  name: BNETSystem::ModsChanged_ConfirmResetCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_140600a30: sets word at +0x11 of DAT_143230530 to 0x101 when a2 is false.
void BNETSystem__ModsChanged_ConfirmResetCallback::Run_140600a30(bool enable /* src: GUESS (medium) */) {
    SKD_FN(140600a30);
    void* unusedArg /* src: GUESS (low) */ = (void*)this;
    (void)unusedArg;
    if (!enable) {
        *(uint16_t*)((Struct_140600a30_DAT_143230530*)appMain)->resetGame = 0x101;
    }
}
