// name: ResetSubobjectAt80  // src: GUESS (confidence: low) (conditionally calls a cleanup on self, zeroes self+0x80, then finalizes the field at self+0x80; no c)
// sub_141226930: if this->next_or_self != null, call sub_140ce2900(this) and clear this->+0x80; then call sub_140ce0ca0(this+0x80).

namespace {
// Struct_141226930_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141226930_self {
    int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x70];
    int count;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_141226930_self) == 0x88, "Struct_141226930_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec /* src: GUESS (low) */);  // 140ce2900
extern "C" void sub_141226930(Struct_141226930_self* self /* src: GUESS (medium) */) {
    try {
        const char* next = (self->capacityFlags >= 0) ? (char*)self->entries : (char*)&self->entries;  // src: GUESS (medium)
        if (next) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}
