// name: BSTArray::CopyConstruct  // src: GUESS (confidence: low) (initializes dst, reserves from src count, deep-copies 0x20-byte elements, returns dst)
// sub_1408eeb50: init a1 (sub_140ce0cb0/0970), reserve from a2->count, copy 0x20-byte elements of a2 into a1 via sub_140ce0a20 slots.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408eeb50_begin_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408eeb50_begin_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_1408eeb50_begin_el) == 0x20, "Struct_1408eeb50_begin_el layout");
}

namespace {
// Struct_1408eeb50_begin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eeb50_begin {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408eeb50_begin) == 0x10, "Struct_1408eeb50_begin layout");
}

namespace {
// Struct_1408eeb50_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1408eeb50_cur {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0xC];
};
static_assert(sizeof(Struct_1408eeb50_cur) == 0x20, "Struct_1408eeb50_cur layout");
}

namespace {
// Struct_1408eeb50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eeb50_slot {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408eeb50_slot) == 0x20, "Struct_1408eeb50_slot layout");
}

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

namespace {
struct AllocF {
    void* vt;
    char* owner;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1408eeb50(clib::BSTArray<void>* dst /* src: GUESS (medium) */, clib::BSTArray<void>* src /* src: GUESS (medium) */) {
    BSTArrayHeapAllocator_ctor(dst);
    BSTArrayBase_ctor(&dst->size);

    AllocF reserveAlloc;
    reserveAlloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    reserveAlloc.owner = (char*)dst;
    BSTArrayBase_InitialReserve(&dst->size, &reserveAlloc, src->size, 0x20);

    AllocF copyAlloc;
    copyAlloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    copyAlloc.owner = (char*)dst;
    unsigned int count = src->size;  // src: GUESS (medium) element count of src
    if (count) {
        Struct_1408eeb50_begin* begin = (Struct_1408eeb50_begin*)src->data;  // src: GUESS (medium) first element of src
        char* end = (char*)((Struct_1408eeb50_begin_el*)begin)[(uint64_t)count].unk00;  // src: GUESS (medium) one past last element
        if ((char*)begin != end) {
            Struct_1408eeb50_cur* cur = (Struct_1408eeb50_cur*)&begin->unk08;  // src: GUESS (medium) read cursor, fields at -8/-4/0/8/0x10
            do {
                AllocF elemAlloc;
                elemAlloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                elemAlloc.owner = (char*)dst;
                unsigned int index = BSTArrayBase_AddUninitialized(&dst->size, &elemAlloc,  // src: GUESS (low)
                                                                   dst->capacity, 0x20);  // src: GUESS (medium) slot index in dst
                if (index != 0xFFFFFFFFu) {
                    Struct_1408eeb50_slot* slot = &((Struct_1408eeb50_slot*)dst->data)[(uint64_t)index];  // src: GUESS (medium) new element slot
                    slot->unk00 = *(unsigned int*)((char*)cur - 8);
                    slot->unk04 = *(unsigned int*)((char*)cur - 4);
                    slot->unk08 = *(unsigned int*)cur;
                    slot->unk10 = cur->unk08;
                    slot->unk18 = cur->unk10;
                }
                ++cur;
            } while ((char*)cur - 8 != end);
        }
    }
    return ((char*)dst);
}
