// name: GASMathCtorFunction::Asin  // src: GUESS (confidence: medium) (ActionScript Math.asin; its address lies between acos and atan)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <math.h>
// Computes asin(sub_140d0e090(sub_140d0c7f0(a1,0), a1->+0x30)) and stores it as a double with tag 3 into a1->+8.
#include <windows.h>

namespace {
// Struct_140db6ab0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASFnCall, field names from there)
struct Struct_140db6ab0_a1 {
    unsigned char _pad_0[0x8];
    char* Result;  // 08
    unsigned char _pad_10[0x20];
    char* Env;  // 30
};
static_assert(sizeof(Struct_140db6ab0_a1) == 0x38, "Struct_140db6ab0_a1 layout");
}

namespace {
// Struct_140db6ab0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
struct Struct_140db6ab0_v5 {
    char T;  // 00
    unsigned char _pad_1[0x7];
    double arcSine;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140db6ab0_v5) == 0x10, "Struct_140db6ab0_v5 layout");
}

struct Val;

extern "C" char* GASFnCall_Arg(char* self, int flag);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" double asin_a9ae0(double x);  // 1415a9ae0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6ab0(Struct_140db6ab0_a1* self /* src: GUESS (medium) */) {
    char* argumentSlot = GASFnCall_Arg((char*)self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, self->Env);
    double arcSine = asin_a9ae0(argument);
    Struct_140db6ab0_v5* unk08 = (Struct_140db6ab0_v5*)self->Result;
    if ((unsigned char)unk08->T >= 5)
        GASValue_DropRefs((unsigned char*)unk08);
    unk08->arcSine = arcSine;
    unk08->T = 3;
}
