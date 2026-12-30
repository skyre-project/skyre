// name: InitRecordArray  // src: GUESS (confidence: low) (loops a3 times over 0x170-byte records calling one per-element init, returns advanced pointer)
// Loops a3 times calling sub_1415bdf90 on 0x170-byte records from a2; returns the advanced pointer.

namespace {
// Struct_140124200_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140124200_p {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0x8];          // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140124200_p) == 0x178, "Struct_140124200_p layout");
}
struct Rec;
extern "C" Rec* MarketplaceContent_ctor_bdf90(Rec* self);  // 1415bdf90

extern "C" Rec* sub_140124200(void* allocator /* src: GUESS (medium) */, Rec* srcBegin /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (low) */) {
  try {
    void* volatile saved = *(void**)allocator;
    Rec* p = srcBegin;
    for (unsigned long long i = count; i; --i) {
      MarketplaceContent_ctor_bdf90(p);
      p = (Rec*)((Struct_140124200_p*)p)->unk170;
    }
    return p;
  } catch (...) {
    throw;
  }
}
