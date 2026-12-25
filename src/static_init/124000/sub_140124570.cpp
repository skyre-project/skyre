// name: InitRecordArray  // src: GUESS (confidence: low) (loops a3 times calling a per-record routine, advancing by 0x170 and returning the end pointer)
// sub_140124570: call sub_1415bdf90 on each 0x170-byte record for a3 records; return the advanced pointer.

namespace {
// Struct_140124570_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140124570_a2 {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0x8];          // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140124570_a2) == 0x178, "Struct_140124570_a2 layout");
}
struct Rec;
extern "C" Rec* MarketplaceContent_ctor_bdf90(Rec* self);  // 1415bdf90

extern "C" Rec* sub_140124570(void* allocator /* src: GUESS (medium) */, Rec* object /* src: GUESS (low) */, long long count /* src: GUESS (low) */) {
    (void)allocator;
    for (long long i = count; i; --i) {
        MarketplaceContent_ctor_bdf90(object);
        object = (Rec*)((Struct_140124570_a2*)object)->unk170;
    }
    return object;
}
