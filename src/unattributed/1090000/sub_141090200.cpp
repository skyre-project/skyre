// name: ApplyScaleToTypedTarget  // src: GUESS (confidence: low) (early-outs on value==1.0 identity, dispatches on target vfunc +0x58 type id, forwards float to per-t)
// Dispatches on the type (vfunc +0x58) of p->+0x18 and forwards the float and the object to a handler.

namespace {
// Struct_141090200_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141090200_holder {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_141090200_holder) == 0x20, "Struct_141090200_holder layout");
}
extern "C" void ScaleConstraintPivots(float f, void* o);  // 14108f800
extern "C" void sub_1410b9670(float f, void* o);
extern "C" void sub_14109fe20(float f, void* o);
extern "C" void sub_1410b5ab0(float f, void* o);

extern "C" void sub_141090200(float value /* src: GUESS (low) */, Struct_141090200_holder* holder /* src: GUESS (medium) */) {
    if (!holder) return;
    void* target = holder->unk18;  // src: GUESS (medium)
    if (!target || value == 1.0f) return;  // 1.0 is the identity scale, nothing to apply
    int typeId = (*(int (**)(void*))(*(char**)target + 0x58))(target);  // src: GUESS (medium)
    switch (typeId) {
    case 0:
        sub_1410b5ab0(value, holder->unk18);
        break;
    case 1:
        sub_14109fe20(value, holder->unk18);
        break;
    case 2:
        ScaleConstraintPivots(value, holder->unk18);
        break;
    case 7:
        sub_1410b9670(value, holder->unk18);
        break;
    }
}
