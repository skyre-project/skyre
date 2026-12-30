// name: ApplyScaleToTypedTarget  // src: GUESS (confidence: low) (early-outs on value==1.0 identity, dispatches on target vfunc +0x58 type id, forwards float to per-t)
// Dispatches on the type (vfunc +0x58) of p->+0x18 and forwards the float and the object to a handler.

namespace {
// Struct_141090200_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141090200_holder {
    unsigned char _pad_0[0x18];
    void* constraintInfo;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141090200_holder) == 0x20, "Struct_141090200_holder layout");
}
extern "C" void ScaleConstraintPivots(float f, void* o);  // 14108f800
extern "C" void hkRagdollConstraintCinfo_ApplyScale(float f, void* o);  // 1410b9670
extern "C" void hkHingeConstraintCinfo_ApplyScale(float f, void* o);  // 14109fe20
extern "C" void hkBallAndSocketConstraintCinfo_ApplyScale(float f, void* o);  // 1410b5ab0

extern "C" void sub_141090200(float value /* src: GUESS (low) */, Struct_141090200_holder* holder /* src: GUESS (medium) */) {
    if (!holder) return;
    void* target = holder->constraintInfo;  // src: GUESS (medium)
    if (!target || value == 1.0f) return;  // 1.0 is the identity scale, nothing to apply
    int typeId = (*(int (**)(void*))(*(char**)target + 0x58))(target);  // src: GUESS (medium)
    switch (typeId) {
    case 0:
        hkBallAndSocketConstraintCinfo_ApplyScale(value, holder->constraintInfo);
        break;
    case 1:
        hkHingeConstraintCinfo_ApplyScale(value, holder->constraintInfo);
        break;
    case 2:
        ScaleConstraintPivots(value, holder->constraintInfo);
        break;
    case 7:
        hkRagdollConstraintCinfo_ApplyScale(value, holder->constraintInfo);
        break;
    }
}
