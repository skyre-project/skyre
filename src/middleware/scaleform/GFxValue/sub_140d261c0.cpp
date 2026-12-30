// name: GAS_ASnativeMouseButtonStates  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.935, 1 matched callees agree; declared void GAS_ASnativeMouseButtonStates(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d261c0: if a1->count >= 1, compute a mask test over two subsystem calls and store a state byte and a bool flag into a1->ptr.
#include "types/GASValue.h"
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140d261c0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d261c0_v4 {
    unsigned char _pad_0[0x9C0];
    int buttonState;  // 9C0  src: GUESS (low)
    unsigned char _pad_9C4[0x4];
};
static_assert(sizeof(Struct_140d261c0_v4) == 0x9C8, "Struct_140d261c0_v4 layout");
}
extern "C" void* GASFnCall_Arg(char* self, int flag);  // 140d0c7f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASValue_ToUInt32(char* v, void* vm);  // 140d0eff0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d261c0(GASFnCall* fnCall) {
    if (fnCall->NArgs >= 1) {
        char* argSlot = (char*)GASFnCall_Arg((char*)fnCall, 0);
        unsigned int buttonMask = GASValue_ToUInt32(argSlot, fnCall->Env);  // retail 0x140d261e0: rdx = a1+0x30
        GFxASCharacter* obj = (GFxASCharacter*)(((char*)fnCall->Env->Target));
        Struct_140d261c0_v4* movieRoot = (Struct_140d261c0_v4*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)obj)->vf15)(obj);
        GASValue* resultValue = fnCall->Result;
        int unk9C0 = movieRoot->buttonState;
        GASValue_DropRefs((unsigned char*)resultValue);
        resultValue->T = 2;
        *(uint8_t*)&resultValue->payload = ((buttonMask & unk9C0) == buttonMask) ? 1 : 0;
    }
}
