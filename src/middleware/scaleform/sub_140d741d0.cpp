// name: GArrayDataBase<GMsgFormat::fmt_record, GAllocatorGH_POD<GMsgFormat::fmt_record, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.859; declared void GArrayDataBase<GMsgFormat::fmt_record,GAllocatorGH_POD<GMsgFormat::fmt_record,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// sub_140d741d0 -- resize a heap array of 24-byte elements to a multiple of 4 (alloc / realloc / free through the allocator iface)
#include "skd_ints.h"
#include "mem_tag_smart_ptr_rwlock.h"
#include "global_names.h"  // global names
// Opaque_140d741d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d741d0_unused;

namespace {
// Struct_140d741d0_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d741d0_a {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d741d0_a) == 0x18, "Struct_140d741d0_a layout");
}
extern "C" void sub_140d741d0(Struct_140d741d0_a* a, Opaque_140d741d0_unused* unused, s64 n) {
    s64 cur = a->entries;
    s64 cap;
    if (n == 0) {
        cap = 0;
        if (cur != 0) {
            ((void (*)(void*, long long))VT(GMemory_pGlobalHeap, 0x60))(GMemory_pGlobalHeap, cur);
            a->entries = 0;
            a->capacity = 0;
            return;
        }
    } else {
        cap = (n + 3) & ~3ULL;
        if (cur != 0) {
            cur = ((long long (*)(void*, long long, unsigned long long))VT(GMemory_pGlobalHeap, 0x58))(GMemory_pGlobalHeap, cur, cap * 0x18);
            a->entries = cur;
            a->capacity = cap;
            return;
        }
        int tag = 2;
        cur = ((long long (*)(void*, unsigned long long, void*))VT(GMemory_pGlobalHeap, 0x50))(GMemory_pGlobalHeap, cap * 0x18, &tag);
        a->entries = cur;
    }
    a->capacity = cap;
}
