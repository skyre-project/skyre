// name: ReleaseSharedPtrPair  // src: GUESS (confidence: medium) (decrements refcount at +0x10 and frees 0x30-byte control block at zero; then releases object at +0x8)
#include "types/PathingRequestClosePoint.h"
#include <intrin.h>

namespace {
// Struct_14078b870_ctrlBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078b870_ctrlBlock {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078b870_ctrlBlock) == 0xC, "Struct_14078b870_ctrlBlock layout");
}

namespace {
// Struct_14078b870_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078b870_self {
    unsigned char _pad_0[0x8];
    void* refObject;                        // 08  src: GUESS (low)
    void* ctrlBlock;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14078b870_self) == 0x18, "Struct_14078b870_self layout");
}
// sub_14078b870: release refcounted members at +0x10 (control block) and +0x8 (object), vtbl[0](obj,1) on last ref
extern "C" void ReleaseRefCountedArrayElements(void* self);  // 14071c030
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_14078b870(Struct_14078b870_self* self /* src: GUESS (high) */) {
    volatile Struct_14078b870_ctrlBlock* ctrlBlock = (Struct_14078b870_ctrlBlock*)self->ctrlBlock;  // src: GUESS (medium) refcount control block at +0x10
    long long result = 0;  // src: GUESS (low) value returned by the control block free path
    if (ctrlBlock) {
        result = (unsigned int)_InterlockedExchangeAdd(&ctrlBlock->refCount, -1);
        if ((int)result == 1) {
            ReleaseRefCountedArrayElements((int*)&ctrlBlock->entries);
            result = ((long long (*)(void*, int))operator_delete_sized)((void*)ctrlBlock, 0x30);
        }
    }
    PathingRequestClosePoint* refObject = (PathingRequestClosePoint*)self->refObject;  // src: GUESS (medium) refcounted object at +0x8 [retyped refObject -> PathingRequestClosePoint: GUESS (confidence: medium), read off the code]
    if (refObject) {
        if (_InterlockedExchangeAdd((volatile long*)&refObject->_refCount, -1) == 1)
            return ((long long (*)(void*, int))(*(PathingRequestClosePoint_vtbl**)refObject)->__vecDelDtor)(refObject, 1);
    }
    return result;  // src: GUESS (low)
}
