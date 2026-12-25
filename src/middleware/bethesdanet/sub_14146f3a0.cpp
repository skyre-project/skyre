// name: bnet::(unknown)::Operation::Operation  // src: GUESS (confidence: low) (sub_141421210 allocates 0x3C0 bytes and constructs it with this; an operation of the library: error, flags, a weak pointer, a value, a list of 0x68-byte items and an AsyncOperation)
// sub_14146f3a0: constructor of an operation of the library: no error, not started, a weak pointer copied from `owner`, the value
// `unk3`, a copy of the items of `items` (in its own buffer for up to 8, else through sub_14146f030) and an empty AsyncOperation.
// Returns `self`.
#include "bnet_b_async_operation.h"
#include "bnet_vector.h"
#include "msvc_shared_ptr.h"

namespace {
using Item = bnet::Item<0x68>;
using Items = bnet::SmallVector<Item, 8>;

// Struct_14146f3a0_weak: std::weak_ptr; src: SHAPE
struct Struct_14146f3a0_weak {
    void* object;                       // 00
    msvc::RefCount* count;              // 08
};

// Struct_14146f3a0_span: items and their number; src: SHAPE
struct Struct_14146f3a0_span {
    const Item* items;                  // 00
    size_t count;                       // 08
};

// Struct_14146f3a0_self: src: SHAPE
struct Struct_14146f3a0_self {
    const void* vtbl;                   // 000
    long long error;                    // 008  // src: GUESS (medium)
    unsigned short flags;               // 010  started, finished  // src: GUESS (medium)
    unsigned char _pad_012[6];
    Struct_14146f3a0_weak owner;        // 018  // src: GUESS (low)
    unsigned long long unk28;           // 028
    Items items;                        // 030  // src: GUESS (medium)
    bnet::AsyncOperation async;         // 390
    bool unk3B8;                        // 3B8
};
static_assert(offsetof(Struct_14146f3a0_self, async) == 0x390 && offsetof(Struct_14146f3a0_self, unk3B8) == 0x3B8, "Struct_14146f3a0_self layout");

__forceinline size_t Capacity(const Items* items) {
    if (items->IsInline())
        return 8;
    return items->endOfBlock - items->first;
}
}  // namespace

extern "C" char DAT_141b1dec0[];  // the vtable of the operation
extern "C" void FixedVector_clear_9b8d0(Items* self);  // 14139b8d0
extern "C" void std_vector_Assign_range(Items* self, const Item* first, const Item* last);  // 14146f030: takes the items on the heap
extern "C" void CopyConstructPairObj(Item* self, const Item* other);  // 14146ef90: copy constructor of an item
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(bnet::AsyncOperation* self);  // 1412ed570: an empty AsyncOperation

extern "C" Struct_14146f3a0_self* sub_14146f3a0(Struct_14146f3a0_self* self /* src: GUESS (high) */, const Struct_14146f3a0_weak* owner /* src: GUESS (low) */,
                                                unsigned long long unk3 /* src: GUESS (low) */, const Struct_14146f3a0_span* items /* src: GUESS (medium) */) {
    self->error = 0;
    self->flags = 0;
    self->vtbl = DAT_141b1dec0;
    self->owner.object = nullptr;
    self->owner.count = nullptr;
    if (owner->count)
        _InterlockedIncrement(&owner->count->weaks);
    self->owner.object = owner->object;
    self->owner.count = owner->count;
    self->unk28 = unk3;

    const Item* first = items->items;  // src: GUESS (high)
    const Item* last = first + items->count;  // src: GUESS (high)
    bnet::SetEmpty(&self->items);
    self->items.size = 0;
    FixedVector_clear_9b8d0(&self->items);
    const size_t count = last - first;  // src: GUESS (high)
    if (count > Capacity(&self->items)) {
        std_vector_Assign_range(&self->items, first, last);
    } else {
        Item* to = self->items.inlineItems;  // src: GUESS (high)
        for (size_t left = count; left != 0; --left)
            CopyConstructPairObj(to++, first++);
    }
    self->items.size = count;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(&self->async);
    self->unk3B8 = false;
    return self;
}
