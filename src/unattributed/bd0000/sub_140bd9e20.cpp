// name: CacheEntry::CacheEntry  // src: GUESS (confidence: low) (constructor shape: base init, two member copies from d and d+0x20, stores b at +0x48; caller is Cach)
// sub_140bd9e20 -- ctor: base init from c, copy-construct two sub-objects from d and d+0x20, store b at +0x48.

namespace {
// Struct_140bd9e20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd9e20_self {
    unsigned char _pad_0[0x8];
    unsigned char firstRecords[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondRecords[0x20];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unk48;           // 48
};
static_assert(sizeof(Struct_140bd9e20_self) == 0x50, "Struct_140bd9e20_self layout");
}

// Opaque_140bd9e20_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd9e20_c;
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" long long* BSScrapArray_Record0x10_ctor(void*, void*);  // 140bd7050
extern "C" void sub_140bd9e20(Struct_140bd9e20_self* self, unsigned long long b /* src: GUESS (low) stored at +0x48 */, Opaque_140bd9e20_c* c /* src: GUESS (low) passed to base init */, char* d /* src: GUESS (medium) source for two sub-object copies */) {
    BSFixedString_ctor_b1040(self, c);
    BSScrapArray_Record0x10_ctor(&self->firstRecords, d);
    BSScrapArray_Record0x10_ctor(&self->secondRecords, d + 0x20);
    self->unk48 = b;
}
