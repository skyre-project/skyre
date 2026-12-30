// name: GStringLH::GStringLH  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.817; declared GStringLH::GStringLH(GString::InitStruct const &,unsigned __int64))
#include "types/GStringLH.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfcf70_data_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfcf70_data_b {
    unsigned char _pad_0[0xC];
    unsigned char unk0C;  // 0C
};
}

namespace {
// Struct_140cfcf70_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfcf70_data {
    unsigned long long size;           // 00  src: GUESS (low)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140cfcf70_data) == 0x10, "Struct_140cfcf70_data layout");
}
// Tagged-pointer allocate-or-sentinel helper: stores tagged ptr into *a1 and calls a2->vfn8 release/notify.
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1420cce00[];
extern "C" long DAT_1420cce08;

extern "C" unsigned long long* sub_140cfcf70(GStringLH* outHandle /* src: GUESS (medium) */, void* notifier /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */) {
    GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (low)
    void* pool = obj->vtbl->GetAllocHeap(obj, outHandle);  // src: GUESS (low)
    Struct_140cfcf70_data* data;  // src: GUESS (medium)
    if (size) {
        // Allocate a block holding a size-prefixed buffer.
        data = (Struct_140cfcf70_data*)(*(void* (**)(void*, unsigned long long, unsigned long long))(*(char**)pool + 0x50))(pool, size + 0x10, 0);
        ((Struct_140cfcf70_data_b*)((char*)data + size))->unk0C = 0;
        data->refCount = 1;
        data->size = size;
    } else {
        // Empty case: bump the shared counter and use the static sentinel.
        _InterlockedExchangeAdd(&g_GString_data, 1);
        data = (Struct_140cfcf70_data*)Scaleform_String_NullData;
    }
    unsigned long long tagged = (unsigned long long)data | 1;  // src: GUESS (medium)
    *(unsigned long long*)outHandle = tagged;
    (*(void (**)(void*, unsigned long long, unsigned long long))(*(char**)notifier + 8))(notifier, (tagged & 0xFFFFFFFFFFFFFFFCull) + 0xC, size);
    return (unsigned long long*)outHandle;  // src: GUESS (low)
}
