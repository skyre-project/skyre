// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at +8 via sub_140ce11f0, zeroes count at +0x18, then calls a base routine)
// sub_1401fd970: if [a1+8] != 0, call sub_140ce11f0(a1) and zero dword [a1+0x18]; then call sub_140ce0ca0.

namespace {
// Struct_1401fd970_bytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fd970_bytes {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401fd970_bytes) == 0x20, "Struct_1401fd970_bytes layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1401fd970(Struct_1401fd970_bytes* self /* src: GUESS (medium) */) {
    try {
        Struct_1401fd970_bytes* bytes = self;  // src: GUESS (medium)
        // Only release the buffer and reset the count when one is allocated.
        if (bytes->entries) {
            BSScrapArrayAllocator_Deallocate(bytes);
            bytes->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
