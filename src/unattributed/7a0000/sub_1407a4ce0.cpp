// name: ResetOptionalRecord  // src: GUESS (confidence: low) (conditionally clears a1+0x20 when a1+0x10 storage is set, then calls a helper on the same field)
// sub_1407a4ce0: conditional reset of a record at a1+0x20 (count/pointer check on a1+0x10), then tail call into sub_140ce0ca0.

// Opaque_1407a4ce0_dataPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407a4ce0_dataPtr;

namespace {
// Struct_1407a4ce0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407a4ce0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x8];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1407a4ce0_self) == 0x28, "Struct_1407a4ce0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900: ReleaseOwnedBuffer

extern "C" void sub_1407a4ce0(Struct_1407a4ce0_self* self /* src: GUESS (medium) */) {
    try {
        int* recHead = (int*)&self->unk08;  // src: GUESS (medium) (base of the record header at +0x08) [retyped recHead -> int*: GUESS (confidence: low), read off the code]
        Opaque_1407a4ce0_dataPtr* dataPtr = (Opaque_1407a4ce0_dataPtr*)((*recHead >= 0) ? self->unk10 : (void*)&self->unk10);  // src: GUESS (low) (inline or pointed-to storage)
        if (dataPtr) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(recHead);  // releases the owned buffer before clearing the slot
            self->unk20 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk20);
    } catch (...) {
        throw;
    }
}
