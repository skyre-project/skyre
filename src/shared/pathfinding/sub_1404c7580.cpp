// name: PathingRequest::Clear  // src: GUESS (confidence: low) (conditionally clears an array at self+8, zeroes slot self+0x18, then calls a handoff helper on it)
// sub_1404c7580: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } then sub_140ce0ca0(a1+0x18)

namespace {
// Struct_1404c7580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c7580_self {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404c7580_self) == 0x20, "Struct_1404c7580_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1404c7580(Struct_1404c7580_self* self /* src: GUESS (medium) */) {
    try {
        char* slot = (char*)&self->unk18;  // src: GUESS (low)
        if (self->unk08) {
            // non-empty: clear the array before handing off the slot
            BSScrapArrayAllocator_Deallocate(self);
            slot = (char*)&self->unk18;
            *(int*)slot = 0;
        } else {
            slot = (char*)&self->unk18;
        }
        BSTArrayBase_dtor_e0ca0(slot);
    } catch (...) {
        throw;
    }
}
