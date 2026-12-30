// name: ScrapArray_Reset  // src: GUESS (confidence: low) (conditionally clears a buffer at +8, zeroes +0x18, then calls a sub-object reset)
// sub_141226830: if [a1+8] != 0 { sub_140ce11f0(a1); [a1+0x18]=0; } sub_140ce0ca0(a1+0x18)

namespace {
// Struct_141226830_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141226830_base {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141226830_base) == 0x20, "Struct_141226830_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_141226830(Struct_141226830_base* self /* src: GUESS (high) */) {
    Struct_141226830_base* base = self;  // src: GUESS (medium) byte view of self for offset access
    try {
        if (base->entries) {
            BSScrapArrayAllocator_Deallocate(base);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
