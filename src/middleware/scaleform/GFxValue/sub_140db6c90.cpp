// name: GASMathCtorFunction::Log  // src: GUESS (confidence: medium) (ActionScript Math.log; its address lies between floor and sqrt)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140db6c90_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASFnCall, field names from there)
struct Struct_140db6c90_a1 {
    unsigned char _pad_0[0x8];
    void* Result;  // 08
    unsigned char _pad_10[0x20];
    void* Env;  // 30
};
static_assert(sizeof(Struct_140db6c90_a1) == 0x38, "Struct_140db6c90_a1 layout");
}

namespace {
// Struct_140db6c90_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
struct Struct_140db6c90_v5 {
    unsigned char T;  // 00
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
    double argument = GASValue_ToNumber((Val*)v2, (char*)self->Env);
    double logarithm = crt_log(argument);
    Struct_140db6c90_v5* unk08 = (Struct_140db6c90_v5*)self->Result;
    if (unk08->T >= 5u)
        GASValue_DropRefs((unsigned char*)unk08);
    unk08->unk08 = logarithm;
    unk08->T = 3;
}
