// name: ResetScrapArray  // src: GUESS (confidence: low) (frees the array at +0 only if its +0x8 pointer is set, zeroes the count at +0x18, then calls a follo)
// Conditionally tears down a ScrapArray at +0 and resets the count at +0x18, then calls sub_140ce0ca0.

namespace {
// Struct_1406df820_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406df820_base {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406df820_base) == 0x20, "Struct_1406df820_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void sub_1406df820(Struct_1406df820_base* self /* src: GUESS (medium) */) {
    try {
        Struct_1406df820_base* base = self;  // src: GUESS (medium)
        if (base->entries) {
            BSScrapArrayAllocator_Deallocate(base);
            base->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
