// name: TweenMenu_GFxCallback_StartAction  // src: GUESS (confidence: medium) (GFx callback registered in sub_140988290; calls sub_140988ba0(TweenMenu* self, int action) with the handler object and args[0])
// Retail: mov rax,[rcx+0x28]; mov rcx,[rcx+0x18]; cvttsd2si rdx,[rax+0x10]; jmp sub_140988ba0.
// GFx callback: params+0x18 = the menu the callback belongs to, params+0x28 = argument array, arg[0]+0x10 = number.
// The double is truncated with the 64-bit cvttsd2si; the callee takes the low 32 bits.
#include "types/TweenMenu.h"
#include "skd_ints.h"

namespace {
// Struct_140988440_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140988440_args {
    unsigned char _pad_0[0x10];
    double actionCode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140988440_args) == 0x18, "Struct_140988440_args layout");
}

namespace {
// Struct_140988440_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140988440_params {
    unsigned char _pad_0[0x18];
    void* _handler;  // 18  src: GUESS (low) (field of FxDelegateArgs)
    unsigned char _pad_20[0x8];
    void* _args;  // 28  src: GUESS (low) (field of FxDelegateArgs)
};
static_assert(sizeof(Struct_140988440_params) == 0x30, "Struct_140988440_params layout");
}

extern "C" void TweenMenu_OpenHighlightedMenu(void* self, int action);  // 140988ba0

extern "C" void sub_140988440(Struct_140988440_params* params /* src: GUESS (high) */) {
    Struct_140988440_args* args = (Struct_140988440_args*)params->_args;  // src: GUESS (medium) GFx argument array
    TweenMenu* self = (TweenMenu*)params->_handler;  // src: GUESS (medium) owning menu
    s64 actionCode = args->actionCode;  // src: GUESS (low) truncated action value [retyped actionCode -> s64: GUESS (confidence: low), read off the code]
    TweenMenu_OpenHighlightedMenu(self, actionCode);
}
