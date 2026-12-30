// name: hkbServerDebugDisplay_SendSetGlobalQuadVariable  // src: GUESS (confidence: medium) (builds an hkbSetWordVariableCommand with a four-part value, marked as global, and sends it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141a958f0[];
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0

namespace {
struct alignas(16) Cmd {
    void** vt;
    int flags;
    int pad;
    __m128i body;
    int64_t z;
    int a2;
    int pad2;
    char a4;
    char b;
};
}

extern "C" void sub_141104ab0(__int64 display /* src: GUESS (medium) */, int variableId /* src: GUESS (medium) */, __m128i* quadIn /* src: GUESS (medium) */, char variableType /* src: GUESS (medium) */) {
    Cmd c;
    __m128i quadValue = *quadIn;
    c.a2 = variableId;
    c.vt = (void**)hkbSetWordVariableCommand_vftable;
    c.body = quadValue;
    c.flags = 0x1FFFF;
    c.z = 0;
    c.b = 1;
    c.a4 = variableType;
    CallFunctionPointer_At8((char*)(display + 0x10), (char*)&c);
}
