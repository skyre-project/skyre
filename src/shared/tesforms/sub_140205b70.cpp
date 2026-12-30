// name: ClearScrapBuffer  // src: GUESS (confidence: low) (conditionally frees a ScrapArray at +0x18 when pointer at +0x8 is set, then forwards the array)
// Conditionally resets ScrapArray at +0x18 (via sub_140ce11f0) and forwards to sub_140ce0ca0(&self->+0x18).

namespace {
// Struct_140205b70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205b70_self {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140205b70_self) == 0x20, "Struct_140205b70_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" long long sub_140205b70(Struct_140205b70_self* self /* src: GUESS (high) */) {
    try {
        if (self->buffer) {
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
        return ((long long (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
    } catch (...) {
        throw;
    }
}
