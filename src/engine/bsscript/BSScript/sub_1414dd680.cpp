// name: BSScript::Variable::Variable  // src: GUESS (confidence: low) (copies a shared default value into self, then zeroes the +8 qword, so it looks like a constructor)
// sub_1414dd680: init object (call sub_140eb1040(this, sub_14017eed0())), zero +8 qword/dword, return this

namespace {
// Struct_1414dd680_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dd680_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_1414dd680_self) == 0x10, "Struct_1414dd680_self layout");
}

// Opaque_1414dd680_defaultValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dd680_defaultValue;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" void** sub_1414dd680(Struct_1414dd680_self* self /* src: GUESS (high) */) {
    Opaque_1414dd680_defaultValue* defaultValue = (Opaque_1414dd680_defaultValue*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
    BSFixedString_ctor_b1040(self, defaultValue);
    // clear the +8 slot (qword write, then dword write, kept in original order)
    self->unk08 = 0;
    *(unsigned int*)&self->unk08 = 0;
    return (void**)self;
}
