// name: hkbServerDebugDisplay_SendRaiseGlobalEvent  // src: GUESS (confidence: medium) (builds an hkbRaiseEventCommand marked as global and sends it)
// sub_141104930: builds an hkbRaiseEventCommand on stack, forwards to sub_141123fe0(this+0x10, &evt)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141104930_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141104930_a1 {
    unsigned char _pad_0[0x10];
    unsigned char commandListeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141104930_a1) == 0x18, "Struct_141104930_a1 layout");
}
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0
extern "C" char DAT_141a958d0[];
namespace {
struct RaiseEvt {
    void* vp;
    int tag;
    void* z;
    unsigned char f;
    int v;
};
}
extern "C" void sub_141104930(Struct_141104930_a1* display /* src: GUESS (medium) */, int* eventId /* src: GUESS (medium) */) {
    RaiseEvt e;
    e.vp = hkbRaiseEventCommand_vftable;
    e.tag = 0x1ffff;
    e.z = 0;
    e.v = *eventId;
    e.f = 1;
    CallFunctionPointer_At8((char*)&display->commandListeners, (char*)&e);
}
