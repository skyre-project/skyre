// name: GMemoryHeapPT::AllocAutoHeap  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.847; declared void * GMemoryHeapPT::AllocAutoHeap(void const *,unsigned __int64,unsigned __int64,GAllocDebugInfo const *))
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117c260_l5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117c260_l5 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_14117c260_l5) == 0x30, "Struct_14117c260_l5 layout");
}

namespace {
// Struct_14117c260_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117c260_obj {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x28];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x8];           // C0  src: SHAPE (embedded object: address only)
    void* unkC8;                        // C8
};
static_assert(sizeof(Struct_14117c260_obj) == 0xD0, "Struct_14117c260_obj layout");
}

extern "C" void* DAT_1433408b0;
extern "C" void* GHeapAllocEngine_Alloc_93770(void* obj, void* size, void* alignSize);  // 141193770

extern "C" __int64 sub_14117c260(void* a1, unsigned __int64 address /* src: GUESS (medium) */, void* size /* src: GUESS (medium) */, void* alignSize /* src: GUESS (medium) */) {
    char* t = (char*)Scaleform_HeapPT_GlobalPageTable;
    char* l1 = *(char**)(t + 0x10 * (address >> 0x34) + 8);
    char* l2 = *(char**)(l1 + 0x10 * ((address >> 0x28) & 0xFFF));
    char* l3 = *(char**)(l2 + 0x10 * ((address >> 0x1C) & 0xFFF));
    char* l4 = *(char**)(l3 + 0x10 * (unsigned char)(address >> 0x14));
    Struct_14117c260_l5* l5 = (Struct_14117c260_l5*)*(char**)(l4 + 8 * (unsigned char)(address >> 0xC));
    Struct_14117c260_obj* obj = (Struct_14117c260_obj*)l5->unk28;
    if (!*(char*)&obj->unkC0)
        return (__int64)GHeapAllocEngine_Alloc_93770(obj->unkC8, size, alignSize);
    EnterCriticalSection((LPCRITICAL_SECTION)&obj->unk98);
    __int64 r = (__int64)GHeapAllocEngine_Alloc_93770(obj->unkC8, size, alignSize);
    LeaveCriticalSection((LPCRITICAL_SECTION)&obj->unk98);
    return r;
}
