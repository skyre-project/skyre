#include "global_names.h"
// name: hkbServerDebugDisplay_SendSimulationControl_1411047b0  // src: GUESS (confidence: low) (builds an hkbSimulationControlCommand on the stack with a fixed command number (0, 1 or 3) and sends it through the object at +0x10)
// Builds an hkbSimulationControlCommand on the stack and forwards it to sub_141123fe0 at this+0x10.

namespace {
// Struct_1411047b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411047b0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char commandListeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411047b0_a1) == 0x18, "Struct_1411047b0_a1 layout");
}
extern "C" char DAT_141a95890[];
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0

extern "C" void sub_1411047b0(Struct_1411047b0_a1* display /* src: GUESS (medium) */) {
    struct Cmd {
        void* vt;
        int flags;
        char b;
    };
    Cmd c;
    c.flags = 0x1ffff;
    c.vt = hkbSimulationControlCommand_vftable;
    c.b = 0;
    CallFunctionPointer_At8((char*)&display->commandListeners, (char*)&c);
}
