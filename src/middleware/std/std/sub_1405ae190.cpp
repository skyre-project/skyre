// name: std::_Func_impl_no_alloc::_Delete_this_1405ae190  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<>)
// sub_1405ae190: release held object at +0x40 (virtual slot 0x20), clear slot, optional sub_1415a743c(self,0x50) tail.

namespace {
// Struct_1405ae190_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae190_self {
    unsigned char _pad_0[0x8];
    unsigned char localStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long ref;                    // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ae190_self) == 0x48, "Struct_1405ae190_self layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1405ae190(Struct_1405ae190_self* self, unsigned char flag) {
    long long result = 0;
    long long heldRef = self->ref;
    if (heldRef) {
        result = (*(long long (**)(void*, char))(*(char**)heldRef + 0x20))((void*)heldRef, heldRef != (long long)&self->localStorage);
        self->ref = 0;
    }
    if (flag)
        return ((long long (*)(void*, int))operator_delete_sized)(self, 0x50);
    return result;
}
