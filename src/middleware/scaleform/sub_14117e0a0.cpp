// name: GSysAllocPaged::initHeapEngine  // src: SCALEFORM_SDK (by vtable slot, confidence: high: slot 0x1 of GSysAllocBase; Scaleform's name for it; CommonLib: InitHeapEngine)
// sub_14117e0a0: one-time init of global subsystem guarded by two globals, then returns sub_14117cc60(a2) != 0.
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "types/Struct_1411a4d50.h"
#include "global_names.h"  // global names
// Opaque_14117e0a0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117e0a0_a2;
// Opaque_14117e0a0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117e0a0_a1;

extern "C" void* GHeapGlobalPageTable_Init(void);  // 141190500
extern "C" unsigned long long* GSysAllocWrapper_ctor(unsigned long long* self, char* sysAlloc);  // 14117bf10
extern "C" Struct_1411a4d50* GHeapStarter_ctor(void* self, void* sysAlloc, void* granularity, void* headerPageSize);  // 141190450
extern "C" long long* GHeapBookkeeper_ctor(long long* self, long long sysAlloc, long long granularity);  // 1411928c0
extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" GMemoryHeap* GMemoryHeap_CreateRootHeapPT_7cc60(void* a);  // 14117cc60

extern "C" void* DAT_1433408b0;
extern "C" void* DAT_14333fdf0;
extern "C" char DAT_14333fe00[];
extern "C" char DAT_14333ff68[];
extern "C" char DAT_143340030[];
extern "C" char DAT_143340688[];
extern "C" char DAT_1433406b0[];

extern "C" bool sub_14117e0a0(Opaque_14117e0a0_a1* sysAlloc /* src: GUESS (medium) */, Opaque_14117e0a0_a2* heapConfig /* src: GUESS (low) */) {
    if (!Scaleform_HeapPT_GlobalPageTable && !Scaleform_HeapPT_GlobalRoot) {
        GHeapGlobalPageTable_Init();
        GSysAllocWrapper_ctor((unsigned long long*)g_GHeap_SysAllocWrapper, (char*)sysAlloc);
        GHeapStarter_ctor(g_GHeap_Starter, g_GHeap_SysAllocWrapper, (void*)0x8000, (void*)0x2000);
        GHeapBookkeeper_ctor((long long*)DAT_143340030, (long long)g_GHeap_SysAllocWrapper, 0x8000);
        GLock_ctor(DAT_143340688, 0);
        *(__m128i*)DAT_1433406b0 = _mm_setzero_si128();
        *(void**)Scaleform_HeapPT_GlobalPageTable = g_GHeap_Starter;  // the page-table root's allocator is the heap engine (rdi is
            // reloaded with &DAT_14333ff68 before this store), not sysAlloc
        Scaleform_HeapPT_GlobalRoot = g_GHeap_SysAllocWrapper;
    }
    return GMemoryHeap_CreateRootHeapPT_7cc60(heapConfig) != 0;
}
