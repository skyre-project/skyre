// name: hkbServerDebugDisplay_SendCharacterControl_On  // src: GUESS (confidence: low) (builds an hkbCharacterControlCommand with command 1 for one character and sends it)
// sub_1411050d0: builds a local command record {vftable, 0x1FFFF, a2, 1} and calls sub_141123fe0(this+0x10, &rec).
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1411050d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411050d0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char commandListeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411050d0_a1) == 0x18, "Struct_1411050d0_a1 layout");
}

extern "C" char DAT_141a958b0[];
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0

namespace {
struct CmdRec {
    void* vptr;
    int flags;
    char* data;
    char flag8;
};
}

extern "C" void sub_1411050d0(Struct_1411050d0_a1* display /* src: GUESS (medium) */, char* cmdArg /* src: GUESS (medium) */) {
    CmdRec rec;
    rec.vptr = hkbCharacterControlCommand_vftable;
    rec.flags = 0x1FFFF;
    rec.data = cmdArg;
    rec.flag8 = 1;
    CallFunctionPointer_At8((char*)&display->commandListeners, (char*)&rec);
}
