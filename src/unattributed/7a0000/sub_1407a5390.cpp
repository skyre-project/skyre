// name: CollectInfoFlagIds  // src: GUESS (confidence: low) (maps flag bits 0x2/0x8/0x1/0x4 to ids 1/3/0/2, appends each to a small int array, sets done bit 0x10)
// sub_1407a5390: once per `info` (flag 0x10 at +0xC marks it done), appends the ids selected
// by info's flag bits to the BSTSmallArray<int32, 16-byte inline> at list+8:
//   bit 0x2 -> 1, bit 0x8 -> 3, bit 0x1 -> 0, bit 0x4 -> 2 (in this order), then sets 0x10.
// The grow helper sub_140ce0a20 is called with retail's {vtable 0x1417eab50, &allocator}
// functor pair; retail stores at the returned index without a failure check.
#include <stdint.h>
#include <stddef.h>
struct Opaque_1407a5390_self;

extern "C" uint32_t BSTArrayBase_AddUninitialized(uint32_t* size, void* functor, uint32_t capacity, uint32_t elemSize);  // 140ce0a20
extern "C" char vtbl_1417eab50[];  // BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<16>>

namespace {

struct SmallIntArray {  // at list+8
    int32_t cap;  // +0x00, bit 31 set = inline storage
    int32_t pad04;
    union {
        int32_t* heap;                  // +0x08
        int32_t local[4];               // +0x08 (16 bytes)
    };
    uint32_t size;  // +0x18
};
static_assert(offsetof(SmallIntArray, heap) == 0x8, "heap");
static_assert(offsetof(SmallIntArray, size) == 0x18, "size");

struct ListOwner {
    void* vtbl;
    SmallIntArray arr;  // +0x08
};
static_assert(offsetof(ListOwner, arr) == 0x8, "arr");

struct Info {
    char pad[0xc];
    uint8_t flags;  // +0x0c
};
static_assert(offsetof(Info, flags) == 0xc, "flags");

struct AllocFunctor {
    void* vtbl;
    SmallIntArray* alloc;
};

__forceinline void Push(SmallIntArray* a /* src: GUESS (medium) */, int32_t value /* src: GUESS (medium) */) {
    AllocFunctor fn;  // src: GUESS (medium)
    fn.vtbl = vtbl_1417eab50;
    fn.alloc = a;
    uint32_t idx = BSTArrayBase_AddUninitialized(&a->size, &fn, (uint32_t)a->cap & 0x7FFFFFFFu, 4);  // src: GUESS (medium)
    int32_t* base = (a->cap >= 0) ? a->heap : a->local;  // src: GUESS (medium)
    base[idx] = value;
}

}  // namespace

// Returns the flags byte (retail leaves it in al; the only caller tail-calls this).
extern "C" uint8_t sub_1407a5390(Opaque_1407a5390_self* self /* src: GUESS (low) */, ListOwner* list /* src: GUESS (medium) */, Info* info /* src: GUESS (medium) */) {
    (void)self;
    if (info->flags & 0x10)
        return info->flags;
    if (info->flags & 0x2)
        Push(&list->arr, 1);
    if (info->flags & 0x8)
        Push(&list->arr, 3);
    if (info->flags & 0x1)
        Push(&list->arr, 0);
    if (info->flags & 0x4)
        Push(&list->arr, 2);
    uint8_t f = info->flags | 0x10;  // src: GUESS (medium)
    info->flags = f;
    return f;
}
