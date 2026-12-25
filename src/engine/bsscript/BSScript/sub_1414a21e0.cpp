// name: BSScript_GetVariableFloat  // src: GUESS (confidence: medium) (checks tag==4 float at +0, returns float payload at +4 else 0.0f; caller is SerializeArg)
// Reads float payload at +4 if type tag at +0 is 4, else writes 0.0f.

namespace {
// Struct_1414d8fc0_unk28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d8fc0_unk28 {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
}
extern "C" void sub_1414a21e0(const void* variant /* src: GUESS (medium) */, float* result /* src: GUESS (medium) */) {
    if (*static_cast<const int*>(variant) != 4) {
        *result = 0.0f;
        return;
    }
    *result = ((Struct_1414d8fc0_unk28*)variant)->unk04;
}
