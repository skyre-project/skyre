// name: bnet::Callback::`scalar deleting destructor'_1412bc350  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<>)
// sub_1412bc350: invoke cleanup callback at +0x10 on +0x8, clear +0x8, optional sized free (0x4c8), return this.

namespace {
// Struct_1412bc350_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bc350_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412bc350_a1) == 0x18, "Struct_1412bc350_a1 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412bc350(Struct_1412bc350_a1* self, char flags) {
    typedef void (*CbT)(void*);
    try {
        CbT cb = *(CbT*)&self->unk10;
        if (cb)
            cb(self->unk08);
        self->unk08 = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned))&operator_delete_sized)(self, 0x4c8);
    } catch (...) {
        throw;
    }
    return self;
}
