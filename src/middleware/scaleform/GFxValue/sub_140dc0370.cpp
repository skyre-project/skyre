// name: GASMouseCtorFunction::GetButtonsState  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.784, 2 matched callees agree; declared static void GASMouseCtorFunction::GetButtonsState(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc0370: conditional int->double store into a child slot, returns low byte of table lookup result.
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140dc0370_movieRoot_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc0370_movieRoot_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140dc0370_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc0370_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x20];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dc0370_a1) == 0x40, "Struct_140dc0370_a1 layout");
}

struct Val;
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int sub_140dc0370(GASFnCall* fnCall) {
    unsigned char* resultValue = (unsigned char*)fnCall->Result;
    GASValue_DropRefs(resultValue);
    *resultValue = 0;
    unsigned mouseIndex = 0;
    char* movieRoot = GASEnvironment_GetMovieRoot((char*)fnCall->Env);
    if (fnCall->NArgs > 0) {
        char* argumentSlot = (char*)GASFnCall_Arg(fnCall, 0);
        mouseIndex = (unsigned)(int)GASValue_ToNumber((Val*)argumentSlot, (char*)fnCall->Env);
    }
    char* result = (char*)((char*)((*(unsigned (**)(char*))(*(char**)movieRoot + 0x1C8))(movieRoot)));
    if (mouseIndex < (unsigned)result) {
        if (mouseIndex < 4)
            result = (char*)&((Struct_140dc0370_movieRoot_el*)movieRoot)[(mouseIndex + 0x34LL)];
        else
            result = (char*)(0x18);
        GASValue* object = fnCall->Result;
        int unk08 = *(int*)result;
        if (object->T >= 5u)
            GASValue_DropRefs((unsigned char*)object);
        object->T = 3;
        *(double*)&object->payload = unk08;
    }
    return (char)result;
}
