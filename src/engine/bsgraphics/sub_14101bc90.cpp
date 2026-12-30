// name: BSGraphics_ResetScrapArrayPair  // src: GUESS (confidence: low) (two guarded ScrapArray clears with dword resets, each followed by a member call to ce0ca0)
// sub_14101bc90: two guarded ScrapArray clears (ce11f0) with dword reset, each followed by ce0ca0 on the member.

namespace {
// Struct_14101bc90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101bc90_self {
    unsigned char _pad_0[0x10];
    unsigned char primaryAllocator[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long primaryEntries;                    // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int primaryCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char secondaryAllocator[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long secondaryEntries;                    // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned int secondaryCount;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_14101bc90_self) == 0x50, "Struct_14101bc90_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (low) */);  // 140ce11f0

extern "C" void sub_14101bc90(Struct_14101bc90_self* self /* src: GUESS (medium) */) {
    try {
        // Clear each scrap array only when its head pointer is non-null.
        if (self->secondaryEntries) {
            BSScrapArrayAllocator_Deallocate(&self->secondaryAllocator);
            self->secondaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->secondaryCount);
        if (self->primaryEntries) {
            BSScrapArrayAllocator_Deallocate(&self->primaryAllocator);
            self->primaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->primaryCount);
    } catch (...) {
        throw;
    }
}
