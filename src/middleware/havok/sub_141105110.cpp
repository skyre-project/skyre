#include "global_names.h"
// name: hkbServerDebugDisplay_SendCharacterControl_Off  // src: GUESS (confidence: low) (builds an hkbCharacterControlCommand with command 0 for one character and sends it)
// sub_141105110: init hkbCharacterControlCommand record on stack and forward to sub_141123fe0(this+0x10, &rec)

namespace {
// Struct_141105110_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141105110_a1 {
    unsigned char _pad_0[0x10];
    unsigned char commandListeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141105110_a1) == 0x18, "Struct_141105110_a1 layout");
}
extern "C" char DAT_141a958b0[];
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0

namespace {
struct CmdRec {
    void** vt;
    int flags;
    char* data;
    unsigned char flag;
};
}

extern "C" void sub_141105110(Struct_141105110_a1* display /* src: GUESS (medium) */, char* cmdArg /* src: GUESS (medium) */) {
    CmdRec r;
    r.vt = (void**)hkbCharacterControlCommand_vftable;
    r.data = cmdArg;
    r.flags = 0x1FFFF;
    r.flag = 0;
    CallFunctionPointer_At8((char*)&display->commandListeners, (char*)&r);
}
