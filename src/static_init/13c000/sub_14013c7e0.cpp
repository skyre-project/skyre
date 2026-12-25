// name: BSTArrayBase::Free  // src: GUESS (confidence: low) (frees buffer at +0x28, zeroes begin/end/cap at +0x28/+0x30/+0x38, returns this)
// sub_14013c7e0: release the buffer at this+0x28 (back-pointer header check), zero begin/end/cap, return this.

namespace {
// Struct_14013c7e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013c7e0_a1 {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_14013c7e0_a1) == 0x40, "Struct_14013c7e0_a1 layout");
}
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14013c7e0(Struct_14013c7e0_a1* a1) {
    unsigned long long v2 = a1->unk28;
    if (v2) {
        if (((a1->unk38 - v2) & ~7ULL) >= 0x1000) {
            if (v2 - *(unsigned long long*)(v2 - 8) - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            v2 = *(unsigned long long*)(v2 - 8);
        }
        ((void (*)(void*))operator_delete_sized)((void*)v2);
        a1->unk28 = 0;
        a1->unk30 = 0;
        a1->unk38 = 0;
    }
    return a1;
}
