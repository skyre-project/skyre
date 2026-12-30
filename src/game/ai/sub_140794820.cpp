// name: Array_ClearAndRelease  // src: GUESS (confidence: low) (clears the array at +0x8 if nonempty, zeroes the count at +0x18, then calls a teardown on the sub-ob)
// sub_140794820: if (a1->count@+8) { sub_140ce11f0(a1); *(u32*)(a1+0x18)=0; } then sub_140ce0ca0(a1+0x18) (EH-wrapped)

namespace {
// Struct_140794820_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140794820_arr {
    unsigned char _pad_0[0x8];
    long long storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140794820_arr) == 0x20, "Struct_140794820_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140794820(Struct_140794820_arr* arr /* src: GUESS (low) */) {
    try {
        if (arr->storage) {
            BSScrapArrayAllocator_Deallocate(arr);
            arr->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr->count);
    } catch (...) {
        throw;
    }
}
