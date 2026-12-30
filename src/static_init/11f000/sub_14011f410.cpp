// name: BSTArray<NamedValueRecord>::BSTArray(const BSTArray&)  // src: GUESS (confidence: medium) (copies an array of 0x28-byte records of two BSStrings and a qword)
// sub_14011f410 -- copy-construct a BSTArray<Record> (Record = 0x28: BSString name@+0,
// qword@+0x10, BSString@+0x18). Reset/init the destination array at +0x10, reserve
// source-count slots, then for each source record append a slot and copy its two strings
// (via sub_14010d710, empty-literal when the source pointer is null) and the middle qword.
// The AllocatorFunctor {vtable, owner} temp drives the heap-allocator calls. -2 EH frame.
#include "mem_tag_ref_rwlock_assign.h"
#include "global_names.h"  // global names

namespace {
// Struct_14011f410_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011f410_dst {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14011f410_dst) == 0x28, "Struct_14011f410_dst layout");
}

namespace {
// Struct_14011f410_param_2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011f410_param_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;                 // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14011f410_param_2) == 0x14, "Struct_14011f410_param_2 layout");
}

namespace {
// Struct_14011f410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011f410_self {
    unsigned char _pad_0[0x8];
    int capacity;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14011f410_self) == 0x18, "Struct_14011f410_self layout");
}

extern "C" char DAT_1417e16e8[];   // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" char DAT_1417e1408[];   // BSTArrayBase::IAllocatorFunctor::vftable
extern "C" char DAT_141b58020[];   // empty string literal

extern "C" void     BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void     BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void     BSTArrayBase_InitialReserve(void*, void*, unsigned, int);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, int, int);  // 140ce0a20
extern "C" void     BSString_Set_0d710(void*, void*, long long);  // 14010d710

struct Functor { void* vtbl; void* owner; };

extern "C" void* sub_14011f410(long long* arrayRoot /* src: GUESS (medium) */, Struct_14011f410_param_2* sourceList /* src: GUESS (medium) */) {
    Struct_14011f410_self* self = (Struct_14011f410_self*)arrayRoot;
    try {
        BSTArrayHeapAllocator_ctor(arrayRoot);
        BSTArrayBase_ctor((char*)&self->count);

        Functor f;
        f.vtbl = &BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = arrayRoot;
        BSTArrayBase_InitialReserve((char*)&self->count, &f, sourceList->count, 0x28);

        unsigned count = sourceList->count;
        if (count != 0) {
            long long* src = (long long*)*(long long*)sourceList;
            long long* end = src + (unsigned long long)count * 5;
            for (; src != end; src += 5) {
                f.vtbl = &BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                f.owner = arrayRoot;
                unsigned idx = BSTArrayBase_AddUninitialized((char*)&self->count, &f, self->capacity, 0x28);
                f.vtbl = &BSTArrayBase_IAllocatorFunctor_vftable;
                if (idx != 0xffffffff) {
                    Struct_14011f410_dst* dst = (Struct_14011f410_dst*)((char*)*arrayRoot + (unsigned long long)idx * 0x28);
                    dst->unk00 = 0;
                    dst->unk08 = 0;
                    void* s1 = (src[0] != 0) ? (void*)src[0] : (void*)&str_Empty_19;
                    BSString_Set_0d710(dst, s1, 0);
                    dst->unk10 = src[2];
                    dst->unk18 = 0;
                    dst->unk20 = 0;
                    void* s2 = (src[3] != 0) ? (void*)src[3] : (void*)&str_Empty_19;
                    BSString_Set_0d710((char*)&dst->unk18, s2, 0);
                }
            }
        }
    } catch (...) {
        throw;
    }
    return arrayRoot;
}
