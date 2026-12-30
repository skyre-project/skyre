// name: NonActorMagicCaster::ClearElementArray  // src: GUESS (confidence: low) (loops erasing one 4-byte element from the self+0x8 buffer until the count at +0x18 hits zero)
// Clears the 4-byte array at +0x8/+0x18 by erasing index 0 until empty under alloc tag 0x5F.
#include <stdint.h>

namespace {
// Struct_1405d9440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d9440_self {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int entryCount;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d9440_self) == 0x1C, "Struct_1405d9440_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (high) alloc tag to install */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}  // namespace

extern "C" void sub_1405d9440(Struct_1405d9440_self* self) {
    TagScope outer(0x5F);  // src: GUESS (medium) holds alloc tag for the whole clear
    unsigned* countPtr = &self->entryCount;  // src: GUESS (medium) element count at +0x18
    char** dataPtr = (char**)&self->entries;  // src: GUESS (medium) element buffer at +0x8
    while (*countPtr != 0) {
        TagScope inner(0x5F);  // src: GUESS (medium) re-applies alloc tag per erase pass
        unsigned count = *countPtr;  // src: GUESS (medium) current element count
        unsigned remaining = count - 1;  // src: GUESS (medium) count after one removal
        unsigned eraseCount = remaining < 1 ? remaining : 1;  // src: GUESS (low) elements erased this pass
        BSTArrayBase_MoveItems(countPtr, *dataPtr, 0, count - eraseCount, eraseCount, 4);
        --*countPtr;
    }
}
