// name: BSTArrayBase::Resize  // src: GUESS (confidence: medium) (rounds count up to multiple of 4, then alloc/realloc/free via allocator vtable, updating data pointe)
// sub_140905c70: cloned from sub_140d741d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140905c70 -- resize a heap array of 24-byte elements to a multiple of 4 (alloc / realloc / free through the allocator iface)
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include "mem_tag_smart_ptr_rwlock.h"
#include "global_names.h"  // global names

// Opaque_140905c70_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140905c70_unused;

namespace {
// Struct_140905c70_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140905c70_arr {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140905c70_arr) == 0x18, "Struct_140905c70_arr layout");
}
extern "C" void sub_140905c70(Struct_140905c70_arr* arr /* src: GUESS (medium) */, Opaque_140905c70_unused* unused /* src: GUESS (low) */, ptrdiff_t count /* src: GUESS (medium) */) {
    long long data = arr->entries;  // src: GUESS (medium)
    unsigned long long capacity;  // src: GUESS (medium)
    if (count == 0) {
        capacity = 0;
        if (data != 0) {
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, (void*)data);
            arr->entries = 0;
            arr->capacity = 0;
            return;
        }
    } else {
        capacity = (count + 3) & ~3ULL;  // round element count up to a multiple of 4
        if (data != 0) {
            data = ((long long (*)(void*, long long, unsigned long long))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Realloc)(GMemory_pGlobalHeap, data, capacity * 0x18);  // class: GUESS (confidence: medium) (read, not recorded)
            arr->entries = data;
            arr->capacity = capacity;
            return;
        }
        int tag = 2;  // allocator flag passed by address  // src: GUESS (low)
        data = ((long long (*)(void*, unsigned long long, void*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Alloc_A)(GMemory_pGlobalHeap, capacity * 0x18, &tag);  // class: GUESS (confidence: medium) (read, not recorded)
        arr->entries = data;
    }
    arr->capacity = capacity;
}
