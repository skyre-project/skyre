// name: GMemoryHeapPT::GetRootStats  // src: SCALEFORM_SDK (slot 24 of GMemoryHeapPT's vtable 141a9c510 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14117d320: lock-protected snapshot of runtime state into a2, then tail-dispatch via global object vtbl+0x110.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14117d320_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117d320_v2 {
    unsigned char _pad_0[0x1F8];
    long long footprint;                   // 1F8  src: GUESS (low)
    long long blockShift;                   // 200  src: GUESS (low)
    unsigned char _pad_208[0x20];
    long long freeBlocks;  // 228  src: GUESS (low)
    unsigned char _pad_230[0x20];
    long long debugBlockShift;  // 250  src: GUESS (low)
    unsigned char _pad_258[0x620];
    long long debugFreeBlocks;                   // 878  src: GUESS (low)
    long long debugFootprint;                   // 880  src: GUESS (low)
    unsigned char lock[0x8];          // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117d320_v2) == 0x890, "Struct_14117d320_v2 layout");
}

namespace {
// Struct_14117d320_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117d320_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long footprint;                    // 10  src: GUESS (low)
    long long usedSpace;                    // 18  src: GUESS (low)
    long long debugFootprint;                    // 20  src: GUESS (low)
    long long debugUsedSpace;                    // 28  src: GUESS (low)
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
    long long unk48;                    // 48
};
static_assert(sizeof(Struct_14117d320_a2) == 0x50, "Struct_14117d320_a2 layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" void* DAT_14333fdf0;
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_14117d320(void* self, Struct_14117d320_a2* stats) {
    Struct_14117d320_v2* heapRoot = (Struct_14117d320_v2*)Scaleform_HeapPT_GlobalRoot;
    char* unk888 = (char*)&heapRoot->lock;
    EnterCriticalSection(unk888);
    stats->unk00 = (*(long long (**)(void*))(*(char**)heapRoot + 0x58))(heapRoot);
    stats->unk08 = (*(long long (**)(void*))(*(char**)heapRoot + 0x60))(heapRoot);
    stats->footprint = heapRoot->footprint;
    stats->usedSpace = heapRoot->footprint - (heapRoot->freeBlocks << heapRoot->blockShift);
    stats->debugFootprint = heapRoot->debugFootprint;
    stats->unk30 = 0;
    stats->debugUsedSpace = heapRoot->debugFootprint - (heapRoot->debugFreeBlocks << heapRoot->debugBlockShift);
    stats->unk38 = 0;
    LeaveCriticalSection(unk888);
    stats->unk40 = 0;
    stats->unk48 = 0;
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    return ((long long (*)(void*, long long*))GMemory_pGlobalHeap->vtbl->GetUserDebugStats)(obj, (long long*)stats);
}
