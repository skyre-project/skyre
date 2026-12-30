// name: BSScrapArray::Reset  // src: GUESS (confidence: low) (releases the buffer at +8 when non-null, zeroes the dword at +0x18, then calls a helper on that slot)
// sub_1403eb080: if *(a1+8) != 0, release via sub_140ce11f0 and zero dword at a1+0x18; then call sub_140ce0ca0(a1+0x18).

namespace {
// Struct_1403eb080_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403eb080_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403eb080_self) == 0x20, "Struct_1403eb080_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1403eb080(Struct_1403eb080_self* self /* src: GUESS (medium) */) {
    try {
        char* slot = (char*)&self->count;  // src: GUESS (low) - the field at +0x18 is passed to sub_140ce0ca0
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            *(int*)slot = 0;
        }
        BSTArrayBase_dtor_e0ca0(slot);
    } catch (...) {
        throw;
    }
}
