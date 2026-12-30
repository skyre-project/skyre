// name: ScriptVariables::Reset  // src: GUESS (confidence: low) (conditionally frees a list at +8, zeroes +0x18, then reinitializes the sub-object at +0x18)
// sub_1401c6270: if this->+8 != 0 { sub_140ce11f0(this); this->+0x18 = 0; } sub_140ce0ca0(this+0x18);

namespace {
// Struct_1401c6270_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c6270_self {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401c6270_self) == 0x20, "Struct_1401c6270_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1401c6270(Struct_1401c6270_self* self /* src: GUESS (low) */) {
    try {
        // +8 is a non-null list head; when set, reset it and clear the +0x18 field
        if (self->buffer != 0) {
            BSScrapArrayAllocator_Deallocate(self);
            self->entryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->entryCount);
    } catch (...) {
        throw;
    }
}
