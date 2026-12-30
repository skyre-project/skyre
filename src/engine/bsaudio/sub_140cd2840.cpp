// name: BSAudio::ReleaseRecordPayload  // src: GUESS (confidence: low) (tag at +0x30 picks inline or pointer payload at +0x38, then calls cleanup callee and clears rec+0x10)
// sub_140cd2840: if record at a1+0x30 has a non-negative tag and non-null ptr (or negative tag), dispatch to sub_140ce2900 / sub_140ce0ca0.
struct Opaque_140cd2840_payload;

namespace {
// Struct_140cd2840_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd2840_rec {
    int capacityAndFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd2840_rec) == 0x14, "Struct_140cd2840_rec layout");
}

namespace {
// Struct_140cd2840_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd2840_self {
    unsigned char _pad_0[0x30];
    int capacityAndFlags;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    void* entries;                        // 38  src: GUESS (medium)
    unsigned char count[0x1];           // 40 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd2840_self) == 0x48, "Struct_140cd2840_self layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_140cd2840(Struct_140cd2840_self* self /* src: GUESS (low) */) {
    try {
        Struct_140cd2840_rec* rec = (Struct_140cd2840_rec*)&self->capacityAndFlags;  // src: GUESS (medium) record embedded at +0x30; no BSAudio member there
        Opaque_140cd2840_payload* payload;  // src: GUESS (medium) pointer at +0x38, or the inline slot itself when tag is negative
        if (self->capacityAndFlags >= 0)
            payload = (Opaque_140cd2840_payload*)(self->entries);
        else
            payload = (Opaque_140cd2840_payload*)(&self->entries);
        if (payload) {
            // sub_140ce2900 is ReleaseOwnedBuffer; it releases the payload, then the record's counter is cleared.
            BSTSmallArrayHeapAllocatorCore_Deallocate(&rec->capacityAndFlags);
            rec->count = 0;
        } else {
            // Callee takes an argument through a cast pointer; keep the call shape as-is.
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
    } catch (...) {
        throw;
    }
}
