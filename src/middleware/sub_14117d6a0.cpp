// name: GMemoryHeapPT::GetTotalUsedSpace  // src: SCALEFORM_SDK (slot of a matched vtable 0.625; declared unsigned __int64 GMemoryHeapPT::GetTotalUsedSpace(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Locked intrusive-list walk at +0x90 with critical section at +0x98; sums vcall 0xB8 results plus sub_141194080.
#include <windows.h>

namespace {
// Struct_14117d6a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GMemoryHeapPT at the same offsets
struct Struct_14117d6a0_a1 {
    unsigned char _pad_0[0x38];
    unsigned int flags;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x54];
    void* firstChild;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x30];
    long long pEngine;  // C8
};
static_assert(sizeof(Struct_14117d6a0_a1) == 0xD0, "Struct_14117d6a0_a1 layout");
}

extern "C" __int64 Scaleform_HeapPT_AllocEngine_GetUsedSpace(__int64 a);  // 141194080

extern "C" __int64 sub_14117d6a0(Struct_14117d6a0_a1* self) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)((__int64)self + 0x98);
    EnterCriticalSection(cs);
    __int64 usedSpace = 0;
    if ((self->flags & 0x1000) == 0)
        usedSpace = Scaleform_HeapPT_AllocEngine_GetUsedSpace(self->pEngine);
    __int64* unk90 = (long long*)self->firstChild;
    char* c = (char*)((__int64)self + 0x88);
    __int64* listEnd = (__int64*)(c - 8);
    if (!c)
        listEnd = nullptr;
    while (unk90 != listEnd) {
        __int64 childUsedSpace = (*(__int64 (**)(__int64*))(*(char**)unk90 + 0xB8))(unk90);
        unk90 = (__int64*)unk90[2];
        usedSpace += childUsedSpace;
    }
    LeaveCriticalSection(cs);
    return usedSpace;
}
