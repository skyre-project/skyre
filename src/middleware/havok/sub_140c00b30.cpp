// name: hkaQuantizedAnimationBuilder::appendRangeSpans  // src: FO4_PDB (hkaQuantizedAnimationBuilder::appendRangeSpans, obj order: same position between paired neighbours, sim 0.74)
// sub_140c00b30: call sub_140c005d0(a1,4), then for each 12-byte record in a2 scale float@+4 by 2^-16 and call sub_140c00760.

namespace {
// Struct_140c00b30_data_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c00b30_data_b {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
}

namespace {
// Struct_140c00b30_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c00b30_data {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c00b30_data) == 0xC, "Struct_140c00b30_data layout");
}
extern "C" void sub_140c00760(void* a, char* b);
extern "C" unsigned __int64 hkaQuantizedAnimationBuilder_align_005d0(void* a, int b);  // 140c005d0

struct Opaque_140c00b30_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned __int64 sub_140c00b30(Opaque_140c00b30_a1* builder /* src: GUESS (medium) */, Struct_140c00b30_data* data /* name src: FO4_PDB */) {
    unsigned __int64 result = hkaQuantizedAnimationBuilder_align_005d0(builder, 4);
    int i = 0;
    if (data->count > 0) {
        __int64 off = 0;
        do {
            float v = ((Struct_140c00b30_data_b*)((char*)(*(char**)data) + off))->unk04 * 0.000015259022f;
            sub_140c00760(builder, (char*)&v);
            ++i;
            off += 0xC;
        } while (i < data->count);
    }
    return result;
}
