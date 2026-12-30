// name: NonActorMagicCaster::RemoveElementAt  // src: GUESS (confidence: low) (shifts the tail down over index idx, decrements the count at +0x18, and sets alloc tag 0x5F)
// Removes the 4-byte element at idx from the array at +0x8/+0x18 under alloc tag 0x5F.
#include <stdint.h>

namespace {
// Struct_1405d96e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d96e0_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d96e0_self) == 0x20, "Struct_1405d96e0_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}  // namespace

extern "C" void sub_1405d96e0(Struct_1405d96e0_self* self, unsigned idx /* src: GUESS (medium) */) {
    TagScope scope(0x5F);
    unsigned* sizePtr = (unsigned*)&self->entryCount;  // src: GUESS (medium)
    unsigned count = *sizePtr;  // src: GUESS (medium)
    unsigned tailCount = count - idx - 1;  // src: GUESS (medium)
    // Move at most one element's worth of tail; the array shifts down over idx.
    unsigned moveCount = tailCount < 1 ? tailCount : 1;  // src: GUESS (medium)
    BSTArrayBase_MoveItems(sizePtr, self->entries, idx, count - moveCount, moveCount, 4);
    --*sizePtr;
}
