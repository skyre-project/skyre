// name: bnet::SecurityCredentials::Free  // src: GUESS (confidence: medium) (when both handle numbers are valid, calls function +0x20 of the security table and marks them as invalid)
// Conditionally invokes the object's vtable slot +0x20 (if both sentinels are live), then resets both qwords to -1.

namespace {
// Struct_1414819e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414819e0_a1 {
    unsigned char _pad_0[0x10];
    char* functions;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414819e0_a1) == 0x18, "Struct_1414819e0_a1 layout");
}
extern "C" long long sub_1414819e0(Struct_1414819e0_a1* self /* src: GUESS (high) */) {
    long long result;
    try {
        if (((long long*)self)[0] != -1 && ((long long*)self)[1] != -1) {
            result = (*(long long (**)(void*))(self->functions + 0x20))(self);
            ((long long*)self)[1] = -1;
            ((long long*)self)[0] = -1;
        }
    } catch (...) {
        throw;
    }
    return result;
}
