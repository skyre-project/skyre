// name: MapMenu_GFxCallback_ForwardShortArg  // src: GUESS (confidence: low) (GFx callback registered next to sub_140988440 in sub_140988290; forwards args[0] as a 16-bit value to sub_1408f99c0 on the DAT_1431a5478 singleton)
// Retail: mov rax,[rcx+0x28]; cvttsd2si ecx,[rax+0x10]; movsx edx,cx; mov rcx,[DAT_1431a5478]; jmp sub_1408f99c0.
// GFx callback: params+0x28 = argument array, arg[0]+0x10 = its number (double). The number is truncated to int, then
// sign-extended from 16 bits, and passed as the SECOND argument (Hex-Rays drops it). sub_1408f99c0 forwards edx to
// sub_1408ff750, which switches on it (0..5).
#include "global_names.h"  // global names

namespace {
struct Struct_140988460_args;
}

namespace {
// Struct_140988460_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140988460_args {
    unsigned char _pad_0[0x10];
    double argInt;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140988460_args) == 0x18, "Struct_140988460_args layout");
}

namespace {
// Struct_140988460_params: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140988460_params {
    unsigned char _pad_0[0x28];
    Struct_140988460_args* _args;  // 28  src: GUESS (low) (field of FxDelegateArgs)
};
static_assert(sizeof(Struct_140988460_params) == 0x30, "Struct_140988460_params layout");
}
extern "C" char* DAT_1431a5478;
extern "C" void sub_1408f99c0(char* a, int b);

extern "C" void sub_140988460(Struct_140988460_params* params) {
    Struct_140988460_args* args = params->_args;  // src: GUESS (medium) (GFx argument array)
    int argInt = (int)args->argInt;  // src: GUESS (medium) (truncated numeric argument)
    sub_1408f99c0(PlayerCamera_pInstance, (int)(short)argInt);
}
