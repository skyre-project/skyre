// name: ResetScrapArray  // src: GUESS (confidence: low) (frees the array at self+8 if nonempty, zeroes its +0x18 slot, then calls a follow-up routine on that)
// sub_1403cb200: if scrap-array count (+8) nonzero, release via sub_140ce11f0 and zero +0x18; then call sub_140ce0ca0(this+0x18).

namespace {
// Struct_1403cb200_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403cb200_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cb200_self) == 0x20, "Struct_1403cb200_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" long long sub_1403cb200(Struct_1403cb200_self* self /* src: GUESS (medium) */) {
    try {
        char* slot;  // src: GUESS (medium)
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            slot = (char*)&self->count;
            *(int*)slot = 0;  // count was nonzero, so the released slot is reset
        } else {
            slot = (char*)&self->count;
        }
        return ((long long (*)(void*))BSTArrayBase_dtor_e0ca0)(slot);
    } catch (...) {
        throw;
    }
}
