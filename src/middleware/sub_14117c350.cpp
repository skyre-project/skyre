// name: GMemoryHeapPT::AllocAutoHeap  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.868; declared void * GMemoryHeapPT::AllocAutoHeap(void const *,unsigned __int64,GAllocDebugInfo const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks the 5-level table at qword_1433408B0 to find an object; if its flag at +0xC0 is set, calls sub_1411939c0 under its CS at +0x98.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117c350_p_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117c350_p_el {
    char* children;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14117c350_p_el) == 0x10, "Struct_14117c350_p_el layout");
}

namespace {
// Struct_14117c350_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117c350_p {
    unsigned char _pad_0[0x28];
    char* heap;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117c350_p) == 0x30, "Struct_14117c350_p layout");
}

namespace {
// Struct_14117c350_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117c350_v2 {
    unsigned char _pad_0[0x98];
    unsigned char lock[0x28];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasLock;                // C0  src: GUESS (medium)
    unsigned char _pad_C1[0x7];
    void* allocEngine;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117c350_v2) == 0xD0, "Struct_14117c350_v2 layout");
}

extern "C" char* DAT_1433408b0;
extern "C" void* GHeapAllocEngine_Alloc_939c0(void* a, void* b);  // 1411939c0

extern "C" void* sub_14117c350(void* self, unsigned long long address /* src: GUESS (medium) */, void* size /* src: GUESS (medium) */) {
    char* t = Scaleform_HeapPT_GlobalPageTable;
    Struct_14117c350_p* p = (Struct_14117c350_p*)*(char**)(t + 0x10 * (unsigned long long)(address >> 0x34) + 8);
    p = (Struct_14117c350_p*)((Struct_14117c350_p_el*)p)[((address >> 0x28) & 0xFFF)].children;
    p = (Struct_14117c350_p*)((Struct_14117c350_p_el*)p)[((address >> 0x1C) & 0xFFF)].children;
    p = (Struct_14117c350_p*)((Struct_14117c350_p_el*)p)[(unsigned char)(address >> 0x14)].children;
    p = (Struct_14117c350_p*)((char**)p)[(unsigned char)(address >> 0xC)];
    Struct_14117c350_v2* unk28 = (Struct_14117c350_v2*)p->heap;
    if (!unk28->hasLock)
        return GHeapAllocEngine_Alloc_939c0(unk28->allocEngine, size);
    EnterCriticalSection((LPCRITICAL_SECTION)&unk28->lock);
    void* memory = GHeapAllocEngine_Alloc_939c0(unk28->allocEngine, size);
    LeaveCriticalSection((LPCRITICAL_SECTION)&unk28->lock);
    return memory;
}
