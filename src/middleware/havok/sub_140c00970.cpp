// name: hkaQuantizedAnimationBuilder::writeIndices4  // src: GUESS (confidence: medium) (aligns to 2 and writes the 16-bit number at +2 of each 4-byte element)
// sub_140c00970: init call with 2, then per-element sub_140c00700 over a2's array (count at +8, data ptr at +0)

namespace {
// Struct_140c00970_indices_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c00970_indices_el {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x2];  // 02
};
}

namespace {
// Struct_140c00970_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c00970_a2 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c00970_a2) == 0xC, "Struct_140c00970_a2 layout");
}
extern "C" void hkaQuantizedAnimationBuilder_align_005d0(void* a, int b);  // 140c005d0
extern "C" void hkaQuantizedAnimationBuilder_appendData_00700(void* a, char* b);  // 140c00700

struct Opaque_140c00970_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c00970(Opaque_140c00970_a1* object /* src: GUESS (low) */, Struct_140c00970_a2* indices /* src: GUESS (medium) */) {
    hkaQuantizedAnimationBuilder_align_005d0(object, 2);
    for (int i = 0; i < indices->count; ++i)
        hkaQuantizedAnimationBuilder_appendData_00700(object, (char*)&((Struct_140c00970_indices_el*)(*(char**)indices))[i].unk02[0]);
}
