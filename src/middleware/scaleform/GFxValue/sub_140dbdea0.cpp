// name: GASKeyCtorFunction::KeyGetAscii  // src: GUESS (confidence: medium) (ActionScript Key.getAscii: the character code of the controller's last key)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbdea0: conditional lookup via sub_140d0c7f0/sub_140d0eff0, index into 12-byte records, update object tag at +0/+8.
#include "types/GASFnCall.h"
#include "types/Struct_140d192f0.h"
#include <stdint.h>

namespace {
// Struct_140dbdea0_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dbdea0_unkF0 {
    unsigned char _pad_0[0x558];
    unsigned char gfxExtensions;  // 558  src: GUESS (medium)
};
}

namespace {
// Struct_140dbdea0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbdea0_v8 {
    unsigned char _pad_0[0x7C];
    unsigned char keyCode;  // 7C  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbdea0_v8) == 0x7D, "Struct_140dbdea0_v8 layout");
}

namespace {
// Struct_140dbdea0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
struct Struct_140dbdea0_v6 {
    unsigned char T;  // 00
    unsigned char _pad_1[0x7];
    int payload;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140dbdea0_v6) == 0x10, "Struct_140dbdea0_v6 layout");
}

extern "C" void* GASFnCall_Arg(GASFnCall* self, int v);
extern "C" unsigned long long GASValue_ToUInt32(char* v, char* w);  // 140d0eff0
extern "C" void GASValue_DropRefs(void* self);  // 140d0cd70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140dbdea0(GASFnCall* object /* src: GUESS (low) */) {
    char* unk10 = (char*)(void*)object->ThisPtr;
    unsigned int keyboardIndex = 0;
    Struct_140d192f0* unk30 = (Struct_140d192f0*)object->Env;
    if (((Struct_140dbdea0_unkF0*)unk30->stringContext)->gfxExtensions == 1 && (*(int*)(uint32_t*)&object->NArgs) >= 1) {
        char* argumentSlot = (char*)GASFnCall_Arg(object, 0);
        keyboardIndex = GASValue_ToUInt32(argumentSlot, (char*)unk30);
    }
    Struct_140dbdea0_v6* resultValue = (Struct_140dbdea0_v6*)(*(char**)(uint64_t*)&object->Result);
    unsigned long long keyboardOffset = 12ULL * keyboardIndex;
    Struct_140dbdea0_v8* result = (Struct_140dbdea0_v8*)(keyboardOffset + (unsigned long long)unk10 - 0x20);
    if (!unk10)
        result = (Struct_140dbdea0_v8*)keyboardOffset;
    int unk7C = result->keyCode;
    if (resultValue->T >= 5u)
        GASValue_DropRefs(resultValue);
    resultValue->payload = unk7C;
    resultValue->T = 4;
    return (char)(unsigned long long)result;
}
