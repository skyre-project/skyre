// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (conditionally frees the buffer at self+0x8, zeroes the count at +0x18, then finalizes the slot)
// sub_1404bffa0: conditionally release scrap array at +0x18 (zero its count), then finalize it.

namespace {
// Struct_1404bffa0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bffa0_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bffa0_self) == 0x20, "Struct_1404bffa0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1404bffa0(ScrapArray* self /* src: GUESS (medium) */) {
    try {
        void* slot;  // src: GUESS (medium) // pointer to the field at self+0x18
        if (((Struct_1404bffa0_self*)self)->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            slot = ((Struct_1404bffa0_self*)self)->count;
            *(int*)slot = 0;
        } else {
            slot = ((Struct_1404bffa0_self*)self)->count;
        }
        BSTArrayBase_dtor_e0ca0(slot);
    } catch (...) {
        throw;
    }
}
