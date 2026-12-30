// name: hkaQuantizedAnimationBuilder::appendRangeMinimums  // src: FO4_PDB (order: between 140c00a40 and 140c00b30; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 106, here 93)
// sub_140c00ac0: call sub_140c005d0(a1,4), then sub_140c00760(a1, &a2->data[i]) for each 12-byte element.

namespace {
// Struct_140c00ac0_triples_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c00ac0_triples_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140c00ac0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c00ac0_a2 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c00ac0_a2) == 0xC, "Struct_140c00ac0_a2 layout");
}
extern "C" unsigned long long hkaQuantizedAnimationBuilder_align_005d0(void* a, int n);  // 140c005d0
extern "C" void sub_140c00760(void* a, char* b);

struct Opaque_140c00ac0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c00ac0(Opaque_140c00ac0_a1* object /* src: GUESS (low) */, Struct_140c00ac0_a2* triples /* src: GUESS (medium) */) {
    hkaQuantizedAnimationBuilder_align_005d0(object, 4);
    for (int i = 0; i < triples->count; ++i)
        sub_140c00760(object, (char*)&((Struct_140c00ac0_triples_el*)(*(char**)triples))[i]);
}
