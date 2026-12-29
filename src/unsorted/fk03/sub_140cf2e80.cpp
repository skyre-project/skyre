// name: ButtonEvent::IsDown  // src: COMMUNITY (CrashLogger; the code agrees: value nonzero and held time zero)
// Checks whether float at +0x28 is non-zero and float at +0x2C is zero.

namespace {
// Struct_140cf2e80_self: a record only this function uses, as far as it is known; src: SHAPE (the class is ButtonEvent, field names from there)
struct Struct_140cf2e80_self {
    unsigned char _pad_0[0x28];
    float value;                        // 28
    float heldDownSecs;                        // 2C
};
static_assert(sizeof(Struct_140cf2e80_self) == 0x30, "Struct_140cf2e80_self layout");
}
extern "C" bool sub_140cf2e80(const Struct_140cf2e80_self* self) {
    if (*(const float*)((const char*)self + 0x28) != 0.0f &&
        *(const float*)((const char*)self + 0x2c) == 0.0f) {
        return true;
    }
    return false;
}
