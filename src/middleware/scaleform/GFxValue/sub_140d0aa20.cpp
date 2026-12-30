// name: GASString::ResolveLowercase_Impl_140d0aa20  // src: GUESS (confidence: medium) (makes the lower case text of the string's node and keeps that node)
// sub_140d0aa20 -- resolve the name held by *this (tagged intern-string handle: ptr&~3, +8 refcount, +0xc chars) against the
// owning page header ((this & ~0x7ff)->heap): node = sub_140d0a130(heap, name, strlen) [or heap->+0x40 sentinel if empty];
// when node != sentinel: this[1] = node, and node->count(+0x10)++ unless node == this.  Releases the two temp handles
// (refcount hits zero -> allocator DAT_143275ae0 vfn[0x60](alloc, p)).
#include "types/GString__DataDesc.h"
#include "types/GASStringManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d0aa20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0aa20_node {
    unsigned long long chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d0aa20_node) == 0x18, "Struct_140d0aa20_node layout");
}
typedef unsigned long long u64;
struct Alloc {
    void** vt;
};
extern "C" Alloc* DAT_143275ae0;
extern "C" u64* GString_ctor_fc860(u64*, u64);  // 140cfc860
extern "C" void GString_ToLower(u64*, u64*);  // 140cff5f0
extern "C" u64* GASStringManager_CreateStringNode_0a130(GASStringManager*, const char*, u64);  // 140d0a130
extern "C" void sub_140d0aa20(u64* self) {
    u64 t10, t8;
    GString_ToLower(GString_ctor_fc860(&t10, *self), &t8);
    {
        char* p = (char*)(t10 & ~3ULL);
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)p)->RefCount, -1) == 1)
            ((void (*)(Alloc*, void*))GMemory_pGlobalHeap->vt[0x60 / 8])(GMemory_pGlobalHeap, p);
    }
    GASStringManager* heap = (GASStringManager*)*(char**)((u64)self & ~0x7ffULL);
    const char* str = ((GString__DataDesc*)(t8 & ~3ULL))->Data;
    Struct_140d0aa20_node* node;
    u64* limit;
    if (str == 0) {
        node = (Struct_140d0aa20_node*)(void*)heap->pEmptyStringNode;
        limit = &node->chars;
    } else {
        u64 len = -1;
        do { ++len; } while (str[len] != 0);
        node = (Struct_140d0aa20_node*)GASStringManager_CreateStringNode_0a130(heap, str, len);
        limit = (u64*)(void*)heap->pEmptyStringNode;
    }
    if (&node->chars != limit) {
        self[1] = (u64)node;
        if (&node->chars != self) ++node->refCount;
    }
    {
        char* p = (char*)(t8 & ~3ULL);
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)p)->RefCount, -1) - 1 == 0)
            ((void (*)(Alloc*, void*))GMemory_pGlobalHeap->vt[0x60 / 8])(GMemory_pGlobalHeap, p);
    }
}
