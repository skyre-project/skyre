#include "global_names.h"
// name: hkbServerDebugDisplay_SendSimulationControl_1411047f0  // src: GUESS (confidence: low) (builds an hkbSimulationControlCommand on the stack with a fixed command number (0, 1 or 3) and sends it through the object at +0x10)
// sub_1411047f0: builds a hkbSimulationControlCommand on the stack and calls sub_141123fe0(a1+0x10, &cmd).

namespace {
// Struct_1411047f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411047f0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char commandListeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411047f0_a1) == 0x18, "Struct_1411047f0_a1 layout");
}
extern "C" char DAT_141a95890[];
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0

namespace {
struct SimCmd {
    void* vt;
    int flags;
    char b;
};
}

extern "C" void sub_1411047f0(Struct_1411047f0_a1* display /* src: GUESS (medium) */) {
    SimCmd c;
    c.vt = hkbSimulationControlCommand_vftable;
    c.flags = 0x1ffff;
    c.b = 1;
    CallFunctionPointer_At8((char*)&display->commandListeners, (char*)&c);
}
