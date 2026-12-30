// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at +0x8 via sub_140ce11f0, zeroes count at +0x18, then calls a helper on that subobject)
// sub_14124a370: if (p->+8) { sub_140ce11f0(p); *(u32*)(p+0x18)=0; } sub_140ce0ca0(p+0x18) under EH frame

namespace {
// Struct_14124a370_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124a370_p {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14124a370_p) == 0x20, "Struct_14124a370_p layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14124a370(ScrapArray* arr /* src: GUESS (medium) */) {
    try {
        Struct_14124a370_p* p = (Struct_14124a370_p*)arr;  // src: GUESS (medium) byte view for field offsets
        if (p->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            p->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&p->count);
    } catch (...) {
        throw;
    }
}
