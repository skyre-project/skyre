// name: GMemoryHeap::CreateRootHeapPT  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.915; declared GMemoryHeap * GMemoryHeap::CreateRootHeapPT(GMemoryHeap::HeapDesc const &))
// Lazy-initialise global at 0x143275ae0 under the critical section at (*0x14333fdf0)+0x888.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117cc60_DAT_14333fdf0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117cc60_DAT_14333fdf0 {
    unsigned char _pad_0[0x888];
    unsigned char lock[0x8];  // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117cc60_DAT_14333fdf0) == 0x890, "Struct_14117cc60_DAT_14333fdf0 layout");
}

extern "C" void* DAT_14333fdf0;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141839f50[];
extern "C" long long GHeapRoot_CreateHeap(void* a, const char* b, void*, void* d);  // 14117c980

namespace {
struct Frame {
    __m128i a;
    __m128i b;
    __m128i c;
    unsigned long long one;
    unsigned long long hi;
};
}

extern "C" GMemoryHeap* sub_14117cc60(__m128i* frameSource /* src: GUESS (low) */) {
    if (!Scaleform_HeapPT_GlobalRoot)
        return nullptr;
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)((Struct_14117cc60_DAT_14333fdf0*)Scaleform_HeapPT_GlobalRoot)->lock;
    EnterCriticalSection(cs);
    if (GMemory_pGlobalHeap) {
        LeaveCriticalSection(cs);
        return nullptr;
    }
    Frame f;
    f.a = _mm_loadu_si128(frameSource + 0);
    f.b = _mm_loadu_si128(frameSource + 1);
    f.c = _mm_loadu_si128(frameSource + 2);
    f.one = 1;
    f.hi = ((unsigned long long*)frameSource)[7];
    GMemory_pGlobalHeap = (GMemoryHeap*)GHeapRoot_CreateHeap(Scaleform_HeapPT_GlobalRoot, str_Global, 0, &f);
    LeaveCriticalSection(cs);
    return GMemory_pGlobalHeap;
}
