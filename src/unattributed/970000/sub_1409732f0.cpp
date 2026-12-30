// name: AppendElementCopy  // src: GUESS (confidence: low) (appends a 0x28-byte element via ReserveSlot, deep-copies a nested 0x138-byte array, then copies trai)
// sub_1409732f0: appends a 0x28-byte element (with nested BSTArray of 0x138-byte items) to a BSTArray
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>

namespace {
// Struct_1409732f0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409732f0_inner {
    unsigned char _pad_0[0x8];
    unsigned char capacity[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409732f0_inner) == 0x18, "Struct_1409732f0_inner layout");
}

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

namespace {

struct FunctorScope {
    void** vptr;
    void* alloc;
    __forceinline FunctorScope(void* a) : vptr(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~FunctorScope() { vptr = vtbl_1417e1408; }
};

struct InnerElem {
    char data[0x138];
};

struct OuterElem {
    uint64_t f0;
    InnerElem* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
    uint8_t b20;
    uint8_t b21;
    uint8_t pad22[6];
};

struct OuterArray {
    OuterElem* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1409732f0(OuterArray* arr /* src: GUESS (medium) */, const OuterElem* src /* src: GUESS (medium) */) {
    unsigned int idx;  // src: GUESS (medium) index of the newly appended element
    {
        FunctorScope outerFunctor(arr);  // src: GUESS (medium) allocator scope for the outer append
        idx = BSTArrayBase_AddUninitialized(&arr->size, &outerFunctor, arr->cap, 0x28);
    }
    if (idx != 0xFFFFFFFFu) {
        OuterElem* dst = &arr->data[idx];  // src: GUESS (medium) new element slot
        dst->f0 = src->f0;
        Struct_1409732f0_inner* inner = (Struct_1409732f0_inner*)(&dst->data);  // src: GUESS (medium) nested array header
        BSTArrayHeapAllocator_ctor(inner);
        BSTArrayBase_ctor(&inner->count);
        {
            FunctorScope reserveFunctor(((char*)inner));  // src: GUESS (medium) allocator scope for nested reserve
            BSTArrayBase_InitialReserve(&inner->count, &reserveFunctor, src->size, 0x138);
        }
        uint32_t count = src->size;  // src: GUESS (medium) number of source items
        if (count != 0) {
            const InnerElem* cur = src->data;  // src: GUESS (medium) iterator over source items
            const InnerElem* end = cur + count;  // src: GUESS (medium) end iterator
            if (cur != end) {
                do {
                    unsigned int innerIdx;  // src: GUESS (medium) index in nested array
                    {
                        FunctorScope appendFunctor(((char*)inner));  // src: GUESS (medium) allocator scope for nested append
                        innerIdx = BSTArrayBase_AddUninitialized(
                            &inner->count,
                            &appendFunctor,
                            *(unsigned int*)&inner->capacity,
                            0x138);
                    }
                    if (innerIdx != 0xFFFFFFFFu) {
                        InnerElem* dstElem = *reinterpret_cast<InnerElem**>(inner) + innerIdx;  // src: GUESS (medium) destination item
                        *dstElem = *cur;
                    }
                    ++cur;
                } while (cur != end);
            }
        }
        dst->b20 = src->b20;
        dst->b21 = src->b21;
    }
    return idx;
}
