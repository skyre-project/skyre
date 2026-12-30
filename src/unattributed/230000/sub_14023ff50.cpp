// name: ScrapArray::Reset  // src: GUESS (confidence: low) (conditionally calls a teardown helper on the array, zeroes the dword at +0x18, then calls a nop stub)

namespace {
// Struct_14023ff50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023ff50_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14023ff50_self) == 0x20, "Struct_14023ff50_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

// Conditionally clears a ScrapArray's dword at +0x18 (when count at +8 is nonzero), then calls a nop-stub.
extern "C" void sub_14023ff50(ScrapArray* self /* src: GUESS (high) */) {
    try {
        if (((Struct_14023ff50_self*)self)->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            ((Struct_14023ff50_self*)self)->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
