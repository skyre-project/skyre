// name: ResetSelection  // src: GUESS (confidence: low) (branches on a selected pointer; non-null path calls sub_140ce2900 and zeroes +0x18, otherwise calls )
// sub_140ce3020: if selected ptr non-null, call sub_140ce2900(a1) and zero a1+0x18; else call sub_140ce0ca0(a1+0x18).

namespace {
// Struct_140ce3020_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce3020_self {
    int allocFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* selected;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ce3020_self) == 0x20, "Struct_140ce3020_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_140ce3020(Struct_140ce3020_self* self /* src: GUESS (low) */) {
    try {
        char* selected = (char*)&self->selected;  // src: GUESS (medium) (inline slot at +8 when flag >= 0)
        if (self->allocFlags >= 0)
            selected = self->selected;
        if (selected) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            self->count = 0;  // clear the cached slot after releasing the buffer
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
    } catch (...) {
        throw;
    }
}
