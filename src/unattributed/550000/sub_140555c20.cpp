// name: ScrapArray_Clear  // src: GUESS (confidence: low) (conditionally frees buffer at +8, zeroes count at +0x18, calls a nullsub on that field)
// Conditionally tears down the scrap array at +0x18 (if +8 non-null), then calls the nullsub with &a1->field18.

namespace {
// Struct_140555c20_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555c20_base {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140555c20_base) == 0x20, "Struct_140555c20_base layout");
}
struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_140555c20(ScrapArray* arr /* src: GUESS (medium) */) {
    try {
        Struct_140555c20_base* base = (Struct_140555c20_base*)arr;  // src: GUESS (low) // raw view, fields addressed by offset
        if (base->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
