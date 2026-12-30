// name: ScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at arr+8 if set, zeroes arr+0x18, then calls a helper on that subobject)
// sub_1405027b0: if (arr->+8) { sub_140ce11f0(arr); *(u32*)&((Struct_1405027b0_arr*)arr)->unk18=0; } then sub_140ce0ca0(arr+0x18)

namespace {
// Struct_1405027b0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405027b0_arr {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405027b0_arr) == 0x20, "Struct_1405027b0_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1405027b0(ScrapArray* arr /* src: GUESS (medium) */) {
    try {
        char* slot = (char*)&((Struct_1405027b0_arr*)arr)->count;  // src: GUESS (medium)
        // release the buffer only if one is allocated
        if (((Struct_1405027b0_arr*)arr)->buffer) {
            BSScrapArrayAllocator_Deallocate(arr);
            *(unsigned*)slot = 0;
        }
        BSTArrayBase_dtor_e0ca0(slot);
    } catch (...) {
        throw;
    }
}
