// name: hkIstream::operator>>  // src: FO4_PDB (order: between 140c59f30 and 140c5a3a0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 34, here 34)
// sub_140c5a060: forwards (a2, 1) to vfunc +0x20 of *(this+0x10), returns this.

namespace {
// Struct_140c5a060_self: a record only this function uses, as far as it is known; src: SHAPE (the class is hkIstream, field names from there)
struct Struct_140c5a060_self {
    unsigned char _pad_0[0x10];
    char* streamReader;  // 10
};
static_assert(sizeof(Struct_140c5a060_self) == 0x18, "Struct_140c5a060_self layout");
}
extern "C" void* sub_140c5a060(Struct_140c5a060_self* self, void* a2) {
    char* obj = self->streamReader;
    (*(void (**)(void*, void*, int))(*(char**)obj + 0x20))(obj, a2, 1);
    return self;
}
