// name: GASMathCtorFunction::Exp  // src: GUESS (confidence: medium) (ActionScript Math.exp; its address lies between cos and floor)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <math.h>

namespace {
// Struct_140db6bf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db6bf0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x20];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140db6bf0_a1) == 0x38, "Struct_140db6bf0_a1 layout");
}

namespace {
// Struct_140db6bf0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db6bf0_v5 {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    double unk08;  // 08
};
static_assert(sizeof(Struct_140db6bf0_v5) == 0x10, "Struct_140db6bf0_v5 layout");
}
// sub_140db6bf0: v = sub_140d0c7f0(self,0); x = exp(sub_140d0e090(v, self->+0x30)); self->+8 payload = x, tag = 3 (drop tag>=5 first)
struct Val;
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" double crt_exp(double x);  // 1415a9af2
extern "C" char* GASFnCall_Arg(char* self, int flag);  // 140d0c7f0

extern "C" void sub_140db6bf0(Struct_140db6bf0_a1* self /* src: GUESS (medium) */) {
    char* v2 = GASFnCall_Arg((char*)self, 0);
    double argument = GASValue_ToNumber((Val*)v2, (char*)self->unk30);
    double exponential = crt_exp(argument);
    Struct_140db6bf0_v5* unk08 = (Struct_140db6bf0_v5*)self->unk08;
    if ((unsigned char)unk08->unk00 >= 5)
        GASValue_DropRefs((unsigned char*)unk08);
    unk08->unk08 = exponential;
    unk08->unk00 = 3;
}
