// name: BSScript::Stack::~Stack  // src: GUESS (confidence: low) (destroys the Variant at self+8 then tail-calls a base cleanup on self; destructor shape)
// Calls sub_141491a00 on a1+8 (EH-guarded), then tail-calls sub_141496cd0(a1).

namespace {
// Struct_1414c7a20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c7a20_self {
    unsigned char _pad_0[0x8];
    unsigned char variable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7a20_self) == 0x10, "Struct_1414c7a20_self layout");
}
struct Variant;
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0

extern "C" void sub_1414c7a20(Struct_1414c7a20_self* self /* src: GUESS (medium) */) {
    try {
        BSScript_Variable_Cleanup(&self->variable);
    } catch (...) {
        throw;
    }
    BSScript_IFunctionArguments_dtor(self);
}
