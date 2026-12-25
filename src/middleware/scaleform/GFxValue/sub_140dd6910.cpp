// name: GArrayDataBase<GFxButtonRecord, GAllocatorLH<GFxButtonRecord, 258>, GArrayDefaultPolicy>::~GArrayDataBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.807; declared GArrayDataBase<GFxButtonRecord,GAllocatorLH<GFxButtonRecord,258>,GArrayDefaultPolicy>::~GArrayDataBase<GFxButtonRecord,GAllocatorLH<GFxButtonRecord,258>,GArrayDefaultPolicy>(void))
// sub_140dd6910: iterate a 0x60-byte record array in reverse calling singleton vslot 0x60 per record, then tail-call it with the array base.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct Dd6910Rec {
    void* first;
    char rest[0x58];
};
struct Dd6910Arr {
    Dd6910Rec* data;
    long long count;
};
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140dd6910(Dd6910Arr* a) {
    long long n = a->count;
    char* e = (char*)a->data + 0x60 * n - 0x60;
    for (; n; --n) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ((Dd6910Rec*)e)->first);
        e -= 0x60;
    }
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, a->data);
}
