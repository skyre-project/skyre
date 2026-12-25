// name: CombatPathRequestMultiGoal::CopyGoalList  // src: GUESS (confidence: low) (sole named caller is CombatPathRequestMultiGoal::Create; copies 0x20-byte records into a BSTArray via allocato)
// sub_1408eec60: init a1's two containers, then copy 0x20-byte records from a2 into a1 via index-allocator.
#include "types/CombatPathRequestDescriptor.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408eec60_begin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eec60_begin {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408eec60_begin) == 0x10, "Struct_1408eec60_begin layout");
}

namespace {
// Struct_1408eec60_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1408eec60_cur {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0xC];
};
static_assert(sizeof(Struct_1408eec60_cur) == 0x20, "Struct_1408eec60_cur layout");
}

namespace {
// Struct_1408eec60_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408eec60_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408eec60_dst) == 0x20, "Struct_1408eec60_dst layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char* BSTArrayBase_ctor(void* a /* src: GUESS (low) */);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj /* src: GUESS (low) */, unsigned int n /* src: GUESS (low) */, unsigned int a /* src: GUESS (low) */);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a /* src: GUESS (low) */);  // 140ce0cb0

namespace {
struct AllocFn {
    void** vt;  // src: GUESS (medium) allocator vtable pointer
    char* owner;  // src: GUESS (medium) container the allocator writes into
};
}

extern "C" char* sub_1408eec60(clib::BSTArray<void>* arr /* src: GUESS (high) */, CombatPathRequestDescriptor* src /* src: GUESS (medium) */) {
    BSTArrayHeapAllocator_ctor(arr);
    BSTArrayBase_ctor(&arr->size);
    AllocFn f;  // src: GUESS (medium) allocator functor for the first init call
    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = (char*)arr;
    BSTArrayBase_InitialReserve(&arr->size, &f, src->flags, 0x20);
    f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    unsigned count = src->flags;  // src: GUESS (high) record count from src
    if (count) {
        Struct_1408eec60_begin* begin = (Struct_1408eec60_begin*)src->target;  // src: GUESS (medium) first source record
        char* end = (char*)begin + 0x20 * count;  // src: GUESS (medium) one past last record
        if ((char*)begin != end) {
            Struct_1408eec60_cur* cur = (Struct_1408eec60_cur*)&begin->unk08;  // src: GUESS (medium) field cursor within current record
            do {
                AllocFn g;  // src: GUESS (medium) per-record allocator functor
                g.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                g.owner = (char*)arr;
                unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &g, arr->capacity, 0x20);  // src: GUESS (medium) allocated slot index
                g.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
                if (idx != 0xFFFFFFFF) {  // allocator returns -1 on failure, skip the copy
                    Struct_1408eec60_dst* dst = (Struct_1408eec60_dst*)((char*)arr->data + 0x20 * idx);  // src: GUESS (low) destination record
                    dst->unk00 = *(unsigned*)((char*)cur - 8);
                    dst->unk04 = *(unsigned*)((char*)cur - 4);
                    dst->unk08 = *(unsigned*)cur;
                    dst->unk10 = cur->unk08;
                    dst->unk18 = cur->unk10;
                }
                ++cur;
            } while ((char*)cur - 8 != end);
        }
    }
    return ((char*)arr);
}
