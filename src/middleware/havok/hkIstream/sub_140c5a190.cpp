// name: hkIstream::operator>>  // src: FO4_PDB (order: between 140c59f30 and 140c5a3a0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 43, here 43)
// sub_140c5a190: call sub_140c5a630(a1->+0x10) -> float, store to *out, return a1

namespace {
// Struct_140c5a190_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkIstream, field names from there)
struct Struct_140c5a190_a1 {
    unsigned char _pad_0[0x10];
    void* streamReader;  // 10
};
static_assert(sizeof(Struct_140c5a190_a1) == 0x18, "Struct_140c5a190_a1 layout");
}
extern "C" float ReadFloat_5a630(void* p);  // 140c5a630

extern "C" void* sub_140c5a190(Struct_140c5a190_a1* a1, float* a2) {
    *a2 = ReadFloat_5a630(a1->streamReader);
    return a1;
}
