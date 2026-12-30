// name: hkaQuantizedAnimationBuilder::writeStaticIndices8  // src: GUESS (confidence: medium) (aligns to 2 and writes the 16-bit number at +4 of each 8-byte element)
// sub_140c00820: calls sub_140c005d0(a,2), then sub_140c00700(a, entry) for each entry in b's array.

namespace {
// Struct_140c00820_b_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c00820_b_el {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04
};
}

namespace {
// Struct_140c00820_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c00820_b {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c00820_b) == 0xC, "Struct_140c00820_b layout");
}
extern "C" void hkaQuantizedAnimationBuilder_align_005d0(void* a, int n);  // 140c005d0
extern "C" void hkaQuantizedAnimationBuilder_appendData_00700(void* a, char* b);  // 140c00700

struct Opaque_140c00820_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c00820(Opaque_140c00820_a* a, Struct_140c00820_b* b) {
    hkaQuantizedAnimationBuilder_align_005d0(a, 2);
    for (int i = 0; i < b->count; ++i)
        hkaQuantizedAnimationBuilder_appendData_00700(a, (char*)&((Struct_140c00820_b_el*)(*(char**)b))[(long long)i].unk04[0]);
}
