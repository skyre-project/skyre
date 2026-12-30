// name: ClearElementArray  // src: GUESS (confidence: low) (loops over count at +0x78 calling a per-element cleanup with stride 0x38, then clears count)
// sub_1411dc770: conditional array teardown (0x38-byte elements, count at +0x78), then nullsub tail call

namespace {
// Struct_1411dc770_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411dc770_rec {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* nodes;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x68];
    unsigned char nodeCount[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dc770_rec) == 0x80, "Struct_1411dc770_rec layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSVirtualPathingNode_dtor(void* self);  // 141203690

namespace {
struct TeardownGuard {
    int* rec;  // src: GUESS (medium) (record whose buffer is released)
    unsigned* count;  // src: GUESS (medium) (element count to reset)
    // runs on every exit path: releases the buffer, then zeroes the count
    __forceinline ~TeardownGuard() {
        BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
        *count = 0;
    }
};
}

extern "C" void sub_1411dc770(Struct_1411dc770_rec* rec /* src: GUESS (high) */) {
    int flags = rec->flags;  // src: GUESS (medium) (sign bit selects inline vs heap buffer)
    void* data = &rec->nodes;  // src: GUESS (medium) (inline buffer at +8 unless flag set)
    if (flags >= 0)
        data = rec->nodes;
    unsigned* count = (unsigned*)&rec->nodeCount;  // src: GUESS (medium) (element count)
    if (data) {
        char* elem = (char*)&rec->nodes;  // src: GUESS (medium) (current 0x38-byte element)
        if (flags >= 0)
            elem = *(char**)elem;
        // guard clears the count and runs the cleanup even on early exit
        TeardownGuard g = {(int*)rec, count};
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (low) (loop counter)
            do {
                BSVirtualPathingNode_dtor(elem);  // PathingRequest::~PathingRequest per element
                elem += 0x38;
                --remaining;
            } while (remaining);
        }
    }
    // tail call to a no-op stub
    BSTArrayBase_dtor_e0ca0(count);
}
