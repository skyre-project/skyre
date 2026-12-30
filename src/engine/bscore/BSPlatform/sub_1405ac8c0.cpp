// name: BSTArray_CopyAssign  // src: GUESS (confidence: medium) (clears dst, reserves capacity, then copies each 0x40-byte entry from src and returns dst)
// sub_1405ac8c0: rebuild a1's 0x40-byte entry array from the entries of a2 via the BSTArray allocator functors.
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405ac8c0_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1405ac8c0_cur {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    unsigned long long name;           // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
};
static_assert(sizeof(Struct_1405ac8c0_cur) == 0x40, "Struct_1405ac8c0_cur layout");
}

namespace {
// Struct_1405ac8c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ac8c0_entry {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    unsigned long long name;           // 30  src: GUESS (low)
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1405ac8c0_entry) == 0x40, "Struct_1405ac8c0_entry layout");
}

struct Rec;
struct BSStr;
struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

}  // namespace
extern "C" char* sub_1405ac8c0(clib::BSTArray<void>* dst /* src: GUESS (medium) */, clib::BSTArray<void>* srcArr /* src: GUESS (medium) */) {
    BSTArrayHeapAllocator_ctor(dst);
    BSTArrayBase_ctor(&dst->size);
    AllocFunctor allocator;  // src: GUESS (medium) allocator functor for dst
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = (char*)dst;
    BSTArrayBase_InitialReserve(&dst->size, &allocator, srcArr->size, 0x40);
    unsigned srcCount = srcArr->size;  // src: GUESS (medium) entry count of srcArr
    if (srcCount) {
        Struct_1405ac8c0_cur* cur = (Struct_1405ac8c0_cur*)srcArr->data;  // src: GUESS (high) walks srcArr entries
        char* end = (char*)cur + ((unsigned long long)srcCount << 6);  // src: GUESS (high) one past last entry
        while ((char*)cur != end) {
            allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocator.self = (char*)dst;
            unsigned index = BSTArrayBase_AddUninitialized(&dst->size, &allocator,  // src: GUESS (low)
                                                           dst->capacity, 0x40);  // src: GUESS (medium) index of new slot
            allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            if (index != 0xFFFFFFFFu) {
                Struct_1405ac8c0_entry* entry = (Struct_1405ac8c0_entry*)(*(char**)dst + ((unsigned long long)index << 6));  // src: GUESS (medium) new entry
                BSPlatform_ContentId_ContentId_Copy(entry, cur);
                entry->unk28 = cur->unk28;
                entry->name = 0;
                entry->unk38 = 0;
                const char* srcStr = str_Empty_19;  // src: GUESS (medium) default string when entry has none
                if (cur->name)
                    srcStr = (char*)cur->name;
                BSString_Set_0d710(&entry->name, srcStr, 0);
            }
            ++cur;
        }
    }
    return ((char*)dst);
}
