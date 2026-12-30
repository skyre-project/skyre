// name: hkbServerDebugDisplay_SendSetQuadVariable  // src: GUESS (confidence: medium) (builds an hkbSetWordVariableCommand with a four-part value for one character and sends it)
// hkbSetWordVariableCommand-style record build + dispatch to sub_141123fe0 (sub_141104a50)
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141104a50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141104a50_a1 {
    unsigned char _pad_0[0x10];
    unsigned char commandListeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141104a50_a1) == 0x18, "Struct_141104a50_a1 layout");
}

extern "C" char DAT_141a958f0[];
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0

namespace {
struct Cmd {
    void* vt;                           // +0x00
    int flag;                           // +0x08
    char p0[4];                         // +0x0C
    __m128i val;                        // +0x10
    char* a2;                           // +0x20
    int a3;                             // +0x28
    char p1[4];                         // +0x2C
    char a5;                            // +0x30
    char zero;                          // +0x31
};
}

extern "C" void sub_141104a50(Struct_141104a50_a1* display /* src: GUESS (medium) */, char* nameStr /* src: GUESS (medium) */, int variableId /* src: GUESS (medium) */, __m128i* quadPtr /* src: GUESS (medium) */, char variableType /* src: GUESS (medium) */) {
    Cmd c;
    c.vt = hkbSetWordVariableCommand_vftable;
    c.val = *quadPtr;
    c.a2 = nameStr;
    c.flag = 0x1FFFF;
    c.a5 = variableType;
    c.zero = 0;
    c.a3 = variableId;
    CallFunctionPointer_At8((char*)&display->commandListeners, (char*)&c);
}
