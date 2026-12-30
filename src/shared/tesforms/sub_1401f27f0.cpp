// name: TESForm::ReleaseScrapArray  // src: GUESS (confidence: low) (Conditionally releases a ScrapArray at this+8, zeroes this+0x18, then calls a cleanup on that slot)
// sub_1401f27f0: if this->+8 is non-null, release ScrapArray and zero this->+0x18, then call sub_140ce0ca0 on this+0x18.

namespace {
// Struct_1401f27f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f27f0_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f27f0_self) == 0x20, "Struct_1401f27f0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1401f27f0(Struct_1401f27f0_self* self /* src: GUESS (medium) */) {
    try {
        char* slot = (char*)&self->entryCount;  // src: GUESS (medium)
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            *(int*)slot = 0;
        }
        BSTArrayBase_dtor_e0ca0(slot);
    } catch (...) {
        throw;
    }
}
