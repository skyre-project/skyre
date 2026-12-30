// name: BShkbHkxDB::QueuedHandles::Clear  // src: GUESS (confidence: medium) (tears down 16-byte entries, frees the buffer, zeroes the count at +0x28; the same folder's QueuedHan)
// sub_140bc5f70: flag-gated array teardown (per-entry sub_140bc6940, then sub_140ce2900, zero count, tail-call sub_140ce0ca0)

namespace {
// Struct_140bc5f70_queue: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc5f70_queue {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    char* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    unsigned char count[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc5f70_queue) == 0x30, "Struct_140bc5f70_queue layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" long long sub_140bc6940(void* entry);

extern "C" void sub_140bc5f70(Struct_140bc5f70_queue* queue /* src: GUESS (medium) */) {
    int flags = queue->flags;  // src: GUESS (medium)
    char* entries = (char*)&queue->entries;  // src: GUESS (medium)
    char* data = (char*)&queue->entries;  // src: GUESS (medium)
    if (flags >= 0)
        data = queue->entries;
    unsigned int* count = (unsigned int*)&queue->count;  // src: GUESS (medium)
    if (data) {
        // Only tear down entries when the array has a data pointer.
        if (flags >= 0)
            entries = queue->entries;
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium)
            do {
                sub_140bc6940(entries);
                entries += 0x10;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(queue);
        *count = 0;
    }
    return BSTArrayBase_dtor_e0ca0();
}
