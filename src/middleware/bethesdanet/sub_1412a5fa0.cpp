// name: BSPlatform::BSBNetAccountManager::DropCallback_NotSupported_1412a5fa0  // src: GUESS (confidence: medium) (if self->+0x38 is set, call its vfunc+0x20 with (p, p!=self), clear the slot, return -1)
// sub_1412a5fa0: if self->+0x38 is set, call its vfunc+0x20 with (p, p!=self), clear the slot, return -1.

namespace {
// Struct_1412a5fa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a5fa0_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a5fa0_self) == 0x40, "Struct_1412a5fa0_self layout");
}
extern "C" unsigned long long sub_1412a5fa0(void* a1, unsigned long long a2, Struct_1412a5fa0_self* self) {
    char* p = self->callable;
    if (p) {
        bool nz = (p != (char*)self);
        (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, nz);
        self->callable = 0;
    }
    return ~0ULL;
}
