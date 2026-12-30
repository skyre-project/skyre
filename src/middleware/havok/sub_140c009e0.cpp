// name: hkaQuantizedAnimationBuilder::writeValues8  // src: GUESS (confidence: medium) (aligns to 4 and writes the first 4 bytes of each 8-byte element)
// sub_140c009e0: call sub_140c005d0(a1,4), then sub_140c00760(a1, &arr[i]) for each entry of a2's array

namespace {
// Struct_140c009e0_pairs_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c009e0_pairs_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140c009e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c009e0_a2 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c009e0_a2) == 0xC, "Struct_140c009e0_a2 layout");
}
extern "C" void hkaQuantizedAnimationBuilder_align_005d0(void* a, int b);  // 140c005d0
extern "C" void sub_140c00760(void* a, char* b);

struct Opaque_140c009e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c009e0(Opaque_140c009e0_a1* object /* src: GUESS (low) */, Struct_140c009e0_a2* pairs /* src: GUESS (medium) */) {
    hkaQuantizedAnimationBuilder_align_005d0(object, 4);
    int i = 0;
    while (i < pairs->count) {
        sub_140c00760(object, (char*)&((Struct_140c009e0_pairs_el*)(*(char**)pairs))[(long long)i]);
        ++i;
    }
}
