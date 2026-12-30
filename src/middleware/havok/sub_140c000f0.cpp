// name: hkaQuantizedAnimationBuilder::getRange  // src: FO4_PDB (hkaQuantizedAnimationBuilder::getRange, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140c000f0: forwards to sub_140c00120 with (this, this+4, a2, a3, a4).

namespace {
// Struct_140c000f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c000f0_self {
    unsigned char _pad_0[0x4];
    unsigned char range[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c000f0_self) == 0x8, "Struct_140c000f0_self layout");
}
extern "C" long long ComputeStridedMinAndRange(void* self, void* selfp4, void* data, unsigned stride, unsigned count);  // 140c00120

struct Opaque_140c000f0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c000f0_self;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c000f0(Opaque_140c000f0_self* self, Opaque_140c000f0_a2* base, unsigned stride, unsigned count /* src: GUESS (medium) */) {
    return ComputeStridedMinAndRange(self, ((Struct_140c000f0_self*)self)->range, base, stride, count);
}
