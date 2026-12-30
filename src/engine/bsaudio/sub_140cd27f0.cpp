// name: BSAudio_ResetRecordAndSubobject  // src: GUESS (confidence: low) (conditionally resets record at self+0x10 if live, then calls sub_140ce0ca0 on self+0x38; class uncle)
// sub_140cd27f0: conditional record reset (sub_140ce2900 on live record) then sub_140ce0ca0(a1+0x38)

namespace {
// Struct_140cd27f0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd27f0_record {
    unsigned char _pad_0[0x28];
    int count;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd27f0_record) == 0x2C, "Struct_140cd27f0_record layout");
}

// Opaque_140cd27f0_liveRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd27f0_liveRecord;

namespace {
// Struct_140cd27f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd27f0_self {
    unsigned char _pad_0[0x10];
    int capacityAndFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* entries;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd27f0_self) == 0x20, "Struct_140cd27f0_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_140cd27f0(Struct_140cd27f0_self* self /* src: GUESS (low) */) {
    try {
        Struct_140cd27f0_record* record = (Struct_140cd27f0_record*)&self->capacityAndFlags;  // src: GUESS (medium)
        Opaque_140cd27f0_liveRecord* liveRecord = (Opaque_140cd27f0_liveRecord*)((self->capacityAndFlags >= 0) ? self->entries : (void*)&self->entries);  // src: GUESS (medium)
        // reset the record only when it is live
        if (liveRecord) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(record);
            record->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&record->count);
    } catch (...) {
        throw;
    }
}
