// name: BSTArrayBase::Clear  // src: GUESS (confidence: low) (frees buffer at +8 if held, zeroes count at +0x18, then calls a helper on that field)
// sub_1403de080: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } sub_140ce0ca0(a1+0x18)

namespace {
// Struct_1403de080_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403de080_self {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403de080_self) == 0x20, "Struct_1403de080_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void sub_1403de080(ScrapArray* self /* src: GUESS (medium) */) {
    try {
        // Release the buffer at +8 if one is held, then reset the count at +0x18.
        if (((Struct_1403de080_self*)self)->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            ((Struct_1403de080_self*)self)->count = 0;
        }
        reinterpret_cast<void (*)(void*)>(&BSTArrayBase_dtor_e0ca0)(&((Struct_1403de080_self*)self)->count);
    } catch (...) {
        throw;
    }
}
