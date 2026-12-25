// name: GASMathCtorFunction::Log  // src: GUESS (confidence: medium) (ActionScript Math.log; its address lies between floor and sqrt)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140db6c90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db6c90_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x20];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140db6c90_a1) == 0x38, "Struct_140db6c90_a1 layout");
}

namespace {
// Struct_140db6c90_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db6c90_v5 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    double unk08;  // 08
};
static_assert(sizeof(Struct_140db6c90_v5) == 0x10, "Struct_140db6c90_v5 layout");
}
struct Val;
extern "C" void* GASFnCall_Arg(void* self, int flag);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" double crt_log(double x);  // 1415a9af8
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void sub_140db6c90(Struct_140db6c90_a1* self /* src: GUESS (medium) */) {
    char* v2 = (char*)GASFnCall_Arg(self, 0);
    double argument = GASValue_ToNumber((Val*)v2, (char*)self->unk30);
    double logarithm = crt_log(argument);
    Struct_140db6c90_v5* unk08 = (Struct_140db6c90_v5*)self->unk08;
    if (unk08->unk00 >= 5u)
        GASValue_DropRefs((unsigned char*)unk08);
    unk08->unk08 = logarithm;
    unk08->unk00 = 3;
}
