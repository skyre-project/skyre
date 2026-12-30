// name: Record_ClearBufferAndState  // src: GUESS (confidence: low) (checks a buffer at +8 sign flag in rec[0], calls sub_140ce2900, zeroes +0x50, then calls sub_140ce0c)

namespace {
// Struct_1405514f0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405514f0_rec {
    int allocFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* buffer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x40];
    unsigned char count[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405514f0_rec) == 0x58, "Struct_1405514f0_rec layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

// Clears record state at +0x50 (when non-empty) and calls sub_140ce0ca0(this+0x50).
extern "C" void sub_1405514f0(Struct_1405514f0_rec* rec /* src: GUESS (medium) */) {
    try {
        char* buf = (char*)&rec->buffer;  // src: GUESS (low)
        if (rec->allocFlags >= 0)
            buf = rec->buffer;
        char* state;  // src: GUESS (medium)
        if (buf) {
            // Releases the owned buffer (ReleaseOwnedBuffer) before clearing state.
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            state = (char*)&rec->count;
            *(int*)state = 0;
        } else {
            state = (char*)&rec->count;
        }
        BSTArrayBase_dtor_e0ca0(state);
    } catch (...) {
        throw;
    }
}
