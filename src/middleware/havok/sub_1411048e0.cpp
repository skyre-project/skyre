// name: hkbServerDebugDisplay_SendRaiseEvent  // src: GUESS (confidence: medium) (builds an hkbRaiseEventCommand for one character and sends it)
// sub_1411048e0: build hkbRaiseEventCommand on stack and dispatch via sub_141123fe0(a1+0x10, &cmd)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1411048e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411048e0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char commandListeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411048e0_a1) == 0x18, "Struct_1411048e0_a1 layout");
}

extern "C" char DAT_141a958d0[];
extern "C" void CallFunctionPointer_At8(char* a, char* b);  // 141123fe0

namespace {
struct RaiseEventCmd {
    void* vt;
    int id;
    void* payload;
    unsigned char flag;
    int value;
};
}

extern "C" void sub_1411048e0(Struct_1411048e0_a1* display /* src: GUESS (medium) */, void* eventArg /* src: GUESS (medium) */, int* eventId /* src: GUESS (medium) */) {
    RaiseEventCmd cmd;
    cmd.payload = eventArg;
    cmd.vt = hkbRaiseEventCommand_vftable;
    cmd.value = *eventId;
    cmd.id = 0x1FFFF;
    cmd.flag = 0;
    CallFunctionPointer_At8((char*)&display->commandListeners, (char*)&cmd);
}
