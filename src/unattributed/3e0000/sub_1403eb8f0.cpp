// name: AppendEntryCopy  // src: GUESS (confidence: low) (reserves a 0x38-byte slot via ReserveSlot, then copies the source entry field by field into it)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403eb8f0_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403eb8f0_cursor {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
// Struct_1403eb8f0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403eb8f0_dst {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_1403eb8f0_dst) == 0x10, "Struct_1403eb8f0_dst layout");
}

namespace {
// Struct_1403eb8f0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403eb8f0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_1403eb8f0_unk00_el) == 0x38, "Struct_1403eb8f0_unk00_el layout");
}

namespace {
// Struct_1403eb8f0_dstField8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403eb8f0_dstField8 {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
};
static_assert(sizeof(Struct_1403eb8f0_dstField8) == 0x2C, "Struct_1403eb8f0_dstField8 layout");
}

namespace {
// Struct_1403eb8f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403eb8f0_self {
    Struct_1403eb8f0_unk00_el* entries;   // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403eb8f0_self) == 0x18, "Struct_1403eb8f0_self layout");
}

namespace {
// Struct_1403eb8f0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403eb8f0_src {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x28];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1403eb8f0_src) == 0x38, "Struct_1403eb8f0_src layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
// Struct_1403eb8f0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1403eb8f0_fn {
    void* vtbl;                         // 00
    Struct_1403eb8f0_self* owner;       // 08
};
extern "C" unsigned sub_1403eb8f0(Struct_1403eb8f0_self* owner /* src: GUESS (low) */, Struct_1403eb8f0_src* srcEntry /* src: GUESS (low) */) {
    Struct_1403eb8f0_self* self = owner;  // src: GUESS (medium)
    Struct_1403eb8f0_src* src = srcEntry;  // src: GUESS (medium)
    Struct_1403eb8f0_fn functor;  // src: GUESS (medium)
    functor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.owner = owner;
    unsigned idx = BSTArrayBase_AddUninitialized(&self->count, &functor, self->capacity, 0x38);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) {
        Struct_1403eb8f0_dst* dst = (Struct_1403eb8f0_dst*)(self->entries)[(size_t)idx].unk00;  // src: GUESS (medium)
        dst->unk00 = src->unk00;
        Struct_1403eb8f0_dstField8* dstField8 = (Struct_1403eb8f0_dstField8*)&dst->unk08;  // src: GUESS (low)
        unsigned* cursor = &dst->unk0C;  // src: GUESS (low)
        ptrdiff_t srcDelta = (char*)src - (char*)dst;  // src: GUESS (low)
        int remaining = 5;  // src: GUESS (low)
        do {
            cursor[-1] = *(unsigned*)&((Struct_1403eb8f0_cursor*)((char*)cursor + srcDelta))[-1].unk04;
            *cursor = *(unsigned*)((char*)cursor + srcDelta);
            cursor += 2;
            --remaining;
        } while (remaining);
        dstField8->unk28 = src->unk30;
    }
    return idx;
}
