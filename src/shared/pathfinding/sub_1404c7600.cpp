// name: PathNode_ReleaseBuffers  // src: GUESS (confidence: low) (conditionally frees a sub-buffer at +8, zeroes the count at +0x18, then calls a cleanup helper)
// sub_1404c7600: if obj->+8 != 0, call sub_140ce11f0(obj) and zero dword at +0x18; then call sub_140ce0ca0 on obj+0x18.

namespace {
// Struct_1404c7600_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c7600_base {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404c7600_base) == 0x20, "Struct_1404c7600_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1404c7600(ScrapArray* self /* src: GUESS (medium) */) {
    Struct_1404c7600_base* base = (Struct_1404c7600_base*)self;  // src: GUESS (low)
    try {
        if (base->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            base->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
