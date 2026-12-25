// name: DestroyGlobalSingleton  // src: GUESS (confidence: medium) (destroys sub-objects at +0x38 and +0x20, runs block dtor, frees 0x50 bytes, clears global)
// Frees the global singleton's sub-objects and the 0x50-byte block, then clears the global.
#include "global_names.h"  // global names

namespace {
// Struct_1407c51d0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c51d0_block {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x18];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407c51d0_block) == 0x40, "Struct_1407c51d0_block layout");
}
extern "C" void* DAT_143250828;
extern "C" void sub_1407c60b0(void*);
extern "C" void ReleaseRefCountedArray_c4f40(void*);  // 1407c4f40
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1407c51d0() {
    Struct_1407c51d0_block* block = (Struct_1407c51d0_block*)pDetectionManager;  // src: GUESS (medium) global singleton block
    if (block) {
        sub_1407c60b0(&block->unk38);
        sub_1407c60b0(&block->unk20);
        ReleaseRefCountedArray_c4f40(block);
        operator_delete_sized(block, 0x50);
    }
    pDetectionManager = 0;
}
