// name: ScrapArray::DestroyElements  // src: GUESS (confidence: low) (loops over 0xC8-stride entries calling Pair19 destructor, then frees array and zeroes count)
// Iterates a 0xC8-stride array at [a1+8] (count at [a1+0x18]), then clears it via sub_140ce11f0 and tail-calls sub_140ce0ca0(a1+0x18).
struct BSCompoundFrustum;

namespace {
// Struct_14153b010_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14153b010_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14153b010_self) == 0x20, "Struct_14153b010_self layout");
}
struct ScrapArray;
struct Pair19;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear
extern "C" void BSCompoundFrustum_dtor(BSCompoundFrustum* p);  // 140ff72a0: Pair19::~Pair19

extern "C" void sub_14153b010(Struct_14153b010_self* self /* src: GUESS (medium) */) {
    try {
        char* entries = self->entries;  // src: GUESS (medium) array base at +0x8
        unsigned* countPtr = (unsigned*)&self->count;  // src: GUESS (medium) element count at +0x18
        if (entries) {
            if (*countPtr) {
                size_t remaining = *countPtr;  // src: GUESS (high) loop counter
                do {
                    // destroy each 0xC8-byte element
                    BSCompoundFrustum_dtor((BSCompoundFrustum*)entries);
                    entries += 0xC8;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *countPtr = 0;
        }
        BSTArrayBase_dtor_e0ca0(countPtr);
    } catch (...) {
        throw;
    }
}
