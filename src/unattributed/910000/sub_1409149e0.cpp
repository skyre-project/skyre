// name: InventoryListUtils::ItemChangeComparator::~ItemChangeComparator  // src: GUESS (confidence: high) (frees the two per-slot arrays of the worn armour table that 1409413c0 builds for comparing items)
// Two-stage holder teardown: conditional release of +0x18/+0x28 and +0x0/+0x10 slots, then final release of self.

namespace {
// Struct_1409149e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409149e0_self {
    void* firstEntries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int firstCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* secondEntries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    int secondCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1409149e0_self) == 0x30, "Struct_1409149e0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

typedef long long (*Fn30)(void*);
typedef void (*FnV1)(void*);

extern "C" long long sub_1409149e0(Struct_1409149e0_self* self) {
    try {
        if (self->secondEntries) {
            BSTArrayHeapAllocator_Deallocate(&self->secondEntries);
            self->secondCount = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor(&self->secondEntries);
        if (self->firstEntries) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->firstCount = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        return ((Fn30)BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
