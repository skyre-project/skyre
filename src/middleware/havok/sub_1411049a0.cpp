#include "global_names.h"
// name: hkbServerDebugDisplay_SendSetWordVariable  // src: GUESS (confidence: medium) (builds an hkbSetWordVariableCommand with a word value for one character and sends it)
// builds a stack hkbSetWordVariableCommand and forwards it to sub_141123fe0 at this+0x10

namespace {
// Struct_1411049a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411049a0_self {
    unsigned char _pad_0[0x10];
    unsigned char commandListeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411049a0_self) == 0x18, "Struct_1411049a0_self layout");
}
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0
extern "C" char DAT_141a958f0[];

extern "C" void sub_1411049a0(Struct_1411049a0_self* self, long long qwordArg /* src: GUESS (medium) */, int varIdx /* src: GUESS (medium) */, int* varPtr /* src: GUESS (medium) */, char varFlag /* src: GUESS (medium) */) {
    struct Cmd {
        void* vt;
        int w28;
        char pad[0x40 - 0x2c];
        long long q40;
        int i48;
        int i4c;
        char b50;
        char b51;
    } c;
    c.q40 = qwordArg;
    c.vt = hkbSetWordVariableCommand_vftable;
    c.i4c = *varPtr;
    c.b50 = varFlag;
    c.w28 = 0x1ffff;
    c.b51 = 0;
    c.i48 = varIdx;
    CallFunctionPointer_At8((char*)&self->commandListeners, (char*)&c);
}
