// name: hkbServerDebugDisplay_SendSimulationControl_ByFlag  // src: GUESS (confidence: low) (builds an hkbSimulationControlCommand with command 4 or 5 by the flag and sends it)
// sub_141104880: builds an hkbSimulationControlCommand on the stack and forwards it to sub_141123fe0 at this+0x10.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141104880_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141104880_a1 {
    unsigned char _pad_0[0x10];
    unsigned char commandListeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141104880_a1) == 0x18, "Struct_141104880_a1 layout");
}
extern "C" char DAT_141a95890[];
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0
namespace {
struct Cmd {
    void* vt;
    int f;
    unsigned char k;
};
}
extern "C" void sub_141104880(Struct_141104880_a1* display /* src: GUESS (medium) */, char paused /* src: GUESS (medium) */) {
    Cmd c;
    c.f = 0x1ffff;
    c.vt = hkbSimulationControlCommand_vftable;
    c.k = (paused == 0) + 4;
    CallFunctionPointer_At8((char*)&display->commandListeners, (char*)&c);
}
