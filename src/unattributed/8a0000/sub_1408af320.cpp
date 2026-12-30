// name: ResetCachedHandle  // src: GUESS (confidence: low) (conditionally calls sub_140ce2900 and zeroes +0x408, then forwards &self+0x408 to sub_140ce0ca0; pur)
// sub_1408af320: conditional reset of record +0x408 then tail call to sub_140ce0ca0(a1+0x408).

namespace {
// Struct_1408af320_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408af320_self {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x3F8];
    int count;  // 408  src: GUESS (medium)
    unsigned char _pad_40C[0x4];
};
static_assert(sizeof(Struct_1408af320_self) == 0x410, "Struct_1408af320_self layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_1408af320(Struct_1408af320_self* self /* src: GUESS (medium) */) {
    try {
        char* candidate = (char*)&self->entries;  // src: GUESS (low)
        if (self->capacity >= 0)
            candidate = (char*)self->entries;
        if (candidate) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
