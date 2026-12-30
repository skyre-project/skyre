// name: ClearScrapBuffers  // src: GUESS (confidence: low) (frees a buffer at +8 via sub_140ce11f0, zeroes the count at +0x18, then calls sub_140ce0ca0 on the t)
// sub_140860680: if (a1->+8) { sub_140ce11f0(a1); *(u32*)(a1+0x18)=0; } sub_140ce0ca0(a1+0x18)

namespace {
// Struct_140860680_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140860680_base {
    unsigned char _pad_0[0x8];
    long long storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140860680_base) == 0x20, "Struct_140860680_base layout");
}
struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_140860680(Struct_140860680_base* scrapBase /* src: GUESS (low) */) {
    try {
        Struct_140860680_base* base = scrapBase;  // src: GUESS (low)
        char* tail;  // src: GUESS (low)
        if (base->storage) {
            BSScrapArrayAllocator_Deallocate(base);
            tail = (char*)&base->count;
            base->count = 0;
        } else {
            tail = (char*)&base->count;
        }
        BSTArrayBase_dtor_e0ca0(tail);
    } catch (...) {
        throw;
    }
}
