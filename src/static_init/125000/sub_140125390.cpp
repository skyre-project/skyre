// name: InitRecordArray  // src: GUESS (confidence: low) (loops a2 times over 0x170-byte records, calling one per-element routine, returns end pointer)
// sub_140125390: call sub_1415bdf90 on a2 consecutive 0x170-byte records starting at a1; return the end pointer.

namespace {
// Struct_140125390_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140125390_a1 {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0x8];          // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140125390_a1) == 0x178, "Struct_140125390_a1 layout");
}
struct Rec;
extern "C" Rec* MarketplaceContent_ctor_bdf90(Rec* self);  // 1415bdf90

extern "C" Rec* sub_140125390(Rec* object /* src: GUESS (low) */, long long count /* src: GUESS (low) */) {
    long long i = count;
    for (; i; --i) {
        MarketplaceContent_ctor_bdf90(object);
        object = (Rec*)((Struct_140125390_a1*)object)->unk170;
    }
    return object;
}
