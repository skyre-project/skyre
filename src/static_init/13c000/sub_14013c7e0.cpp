// name: BSTArrayBase::Free  // src: GUESS (confidence: low) (frees buffer at +0x28, zeroes begin/end/cap at +0x28/+0x30/+0x38, returns this)
// sub_14013c7e0: release the buffer at this+0x28 (back-pointer header check), zero begin/end/cap, return this.

namespace {
// Struct_14013c7e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013c7e0_a1 {
    unsigned char _pad_0[0x28];
    unsigned long long buffer;           // 28  src: GUESS (low)
    unsigned long long last;           // 30  src: GUESS (medium)
    unsigned long long capacityEnd;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013c7e0_a1) == 0x40, "Struct_14013c7e0_a1 layout");
}
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized();  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14013c7e0(Struct_14013c7e0_a1* vecFields /* src: GUESS (medium) */) {
    unsigned long long buffer = vecFields->buffer;
    if (buffer) {
        if (((vecFields->capacityEnd - buffer) & ~7ULL) >= 0x1000) {
            if (buffer - *(unsigned long long*)(buffer - 8) - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            buffer = *(unsigned long long*)(buffer - 8);
        }
        ((void (*)(void*))operator_delete_sized)((void*)buffer);
        vecFields->buffer = 0;
        vecFields->last = 0;
        vecFields->capacityEnd = 0;
    }
    return vecFields;
}
