// name: GHeapGetGlobalPageTable  // src: GUESS (confidence: medium) (one-time lazy init of the 0x8000/0x2000 table pair; returns the cached pointer slot)
// sub_14117d8a0: one-time lazy init of the 0x8000/0x2000 table pair; returns the cached pointer slot.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void GHeapGlobalPageTable_Init(void);  // 141190500
extern "C" void GSysAllocWrapper_ctor(void* a, void* b);  // 14117bf10
extern "C" void GHeapStarter_ctor(void* a, void* b, long long, long long);  // 141190450
extern "C" void GHeapBookkeeper_ctor(void* a, void* b, long long);  // 1411928c0
extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10

extern "C" void* DAT_1433408b0;
extern "C" long long DAT_14333fdf0;
extern "C" char DAT_14333fe00[];
extern "C" char DAT_14333ff68[];
extern "C" char DAT_143340030[];
extern "C" char DAT_143340688[];
extern "C" char DAT_1433406b0[];

extern "C" long long sub_14117d8a0(long long sysAlloc /* src: GUESS (medium) */) {
    void* result;
    if (!Scaleform_HeapPT_GlobalPageTable && !Scaleform_HeapPT_GlobalRoot) {
        GHeapGlobalPageTable_Init();
        GSysAllocWrapper_ctor(g_GHeap_SysAllocWrapper, (void*)sysAlloc);
        GHeapStarter_ctor(g_GHeap_Starter, g_GHeap_SysAllocWrapper, 0x8000, 0x2000);
        GHeapBookkeeper_ctor(DAT_143340030, g_GHeap_SysAllocWrapper, 0x8000);
        GLock_ctor(DAT_143340688, 0);
        result = Scaleform_HeapPT_GlobalPageTable;
        _mm_store_si128((__m128i*)DAT_1433406b0, _mm_setzero_si128());
        *(void**)Scaleform_HeapPT_GlobalPageTable = g_GHeap_Starter;
        Scaleform_HeapPT_GlobalRoot = (long long)g_GHeap_SysAllocWrapper;
    }
    return (long long)result;
}
