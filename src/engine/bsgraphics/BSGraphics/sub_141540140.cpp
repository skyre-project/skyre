// name: ResetShaderObjectArray  // src: GUESS (confidence: low) (calls vtable slot 0x48 with arg 0 on six array entries; the caller is a shader reload command)
// Calls vtable slot 0x48 (index 9) with argument 0 on six objects held in an array; returns the last call's result.

namespace {
// Struct_141540140_objs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141540140_objs {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_141540140_objs) == 0x30, "Struct_141540140_objs layout");
}
extern "C" long long sub_141540140(Struct_141540140_objs* objs /* src: GUESS (low) */) {
    typedef void (*FnV)(long long, int);
    typedef long long (*FnR)(long long, int);
    (*(FnV*)(*(long long*)objs->unk00 + 0x48))(objs->unk00, 0);
    (*(FnV*)(*(long long*)objs->unk08 + 0x48))(objs->unk08, 0);
    (*(FnV*)(*(long long*)objs->unk10 + 0x48))(objs->unk10, 0);
    (*(FnV*)(*(long long*)objs->unk18 + 0x48))(objs->unk18, 0);
    (*(FnV*)(*(long long*)objs->unk20 + 0x48))(objs->unk20, 0);
    return (*(FnR*)(*(long long*)objs->unk28 + 0x48))(objs->unk28, 0);
}
