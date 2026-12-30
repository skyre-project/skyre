// name: hkbServerDebugDisplay_SendSetGlobalWordVariable  // src: GUESS (confidence: medium) (builds an hkbSetWordVariableCommand with a word value, marked as global, and sends it)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141104a00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141104a00_a1 {
    unsigned char _pad_0[0x10];
    unsigned char commandListeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141104a00_a1) == 0x18, "Struct_141104a00_a1 layout");
}
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0
extern "C" char DAT_141a958f0[];
namespace {
struct SetWordCmd {
    void** vt;
    int f1;
    char gap[0x14];
    long long q;
    int a;
    int b;
    char c;
    char d;
};
}
// hkbSetWordVariableCommand builder: stack command, forwarded to sub_141123fe0(this+0x10, &cmd)
extern "C" void sub_141104a00(Struct_141104a00_a1* display /* src: GUESS (medium) */, int variableId /* src: GUESS (medium) */, int* valuePtr /* src: GUESS (medium) */, char variableType /* src: GUESS (medium) */) {
    SetWordCmd cmd;
    cmd.vt = (void**)hkbSetWordVariableCommand_vftable;
    cmd.a = variableId;
    cmd.b = *valuePtr;
    cmd.f1 = 0x1FFFF;
    cmd.q = 0;
    cmd.d = 1;
    cmd.c = variableType;
    CallFunctionPointer_At8((char*)&display->commandListeners, (char*)&cmd);
}
