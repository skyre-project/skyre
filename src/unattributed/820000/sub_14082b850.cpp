// name: ReleaseBuffersAndReset  // src: GUESS (confidence: low) (conditionally frees via sub_140ce11f0 at self+8, zeroes embedded member at +0x18, then calls sub_140)
// sub_14082b850: if (self->+8) { sub_140ce11f0(self); *(u32*)(self+0x18)=0; } then sub_140ce0ca0(self+0x18)

namespace {
// Struct_14082b850_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082b850_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14082b850_self) == 0x20, "Struct_14082b850_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14082b850(Struct_14082b850_self* self) {
    try {
        char* subobj = (char*)&self->count;  // src: GUESS (low) (embedded member at +0x18, passed to sub_140ce0ca0)
        // Only clear the array and reset its count when the pointer at +8 is set.
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(self);
            *(unsigned*)subobj = 0;
        }
        BSTArrayBase_dtor_e0ca0(subobj);
    } catch (...) {
        throw;
    }
}
