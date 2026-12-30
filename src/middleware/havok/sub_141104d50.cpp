// name: hkbBehaviorClient::setLocalTimeOfClipGenerator  // src: FO4_PDB (hkbBehaviorClient::setLocalTimeOfClipGenerator, vtref sim 0.75)
// Builds a stack command record (vtbl, flags=0x1FFFF, ptr, float, short) and calls sub_141123fe0(a1+0x10, &cmd).
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_141104d50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141104d50_a1 {
    unsigned char _pad_0[0x10];
    unsigned char commandListeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141104d50_a1) == 0x18, "Struct_141104d50_a1 layout");
}

extern "C" char DAT_141a95910[];
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0

namespace {
struct ClipTimeCmd {
    void** vt;
    int flags;
    char* target;
    float t;
    short id;
};
}

extern "C" void sub_141104d50(Struct_141104d50_a1* self, char* clipTarget /* src: GUESS (medium) */, short clipId /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    ClipTimeCmd c;
    c.target = clipTarget;
    c.vt = (void**)hkbSetLocalTimeOfClipGeneratorCommand_vftable;
    c.flags = 0x1ffff;
    c.t = value;
    c.id = clipId;
    CallFunctionPointer_At8((char*)&self->commandListeners, (char*)&c);
}
