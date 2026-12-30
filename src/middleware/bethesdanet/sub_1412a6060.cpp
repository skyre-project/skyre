// name: BSPlatform::BSBNetAccountManager::DropCallback_NotSupported_1412a6060  // src: GUESS (confidence: medium) (Conditionally invokes vtable slot +0x20 on the object at self+0x38 (passing self!=obj), clears the slot, returns -1)
// Conditionally invokes vtable slot +0x20 on the object at self+0x38 (passing self!=obj), clears the slot, returns -1.

namespace {
// Struct_1412a6060_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a6060_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a6060_self) == 0x40, "Struct_1412a6060_self layout");
}
extern "C" unsigned __int64 sub_1412a6060(void* a1, void* a2, Struct_1412a6060_self* self) {
    void* obj = self->callable;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != self);
        self->callable = 0;
    }
    return -1;
}
