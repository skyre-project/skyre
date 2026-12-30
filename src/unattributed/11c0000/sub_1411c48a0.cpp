// name: ScrapArray::Reset  // src: GUESS (confidence: low) (conditionally frees the array at self+0x8, zeroes self+0x18, then calls a hook on it)
#include <windows.h>

namespace {
// Struct_1411c48a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c48a0_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c48a0_self) == 0x20, "Struct_1411c48a0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (medium) */);  // 140ce11f0: BSScrapArray::Clear
// Conditionally releases the scrap array (if non-null) then calls the trailing hook on this+0x18.
extern "C" void sub_1411c48a0(ScrapArray* self) {
    try {
        if (((Struct_1411c48a0_self*)self)->entries) {
            BSScrapArrayAllocator_Deallocate(self);  // BSScrapArray::Clear
            ((Struct_1411c48a0_self*)self)->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_1411c48a0_self*)self)->count);
    } catch (...) {
        throw;
    }
}
