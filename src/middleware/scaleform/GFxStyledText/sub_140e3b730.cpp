// name: GFxStyledText::HTMLImageTagInfo::~HTMLImageTagInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.821; declared GFxStyledText::HTMLImageTagInfo::~HTMLImageTagInfo(void))
#include "types/GFxStyledText__HTMLImageTagInfo.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e3b730_xFFFFFFFFFFFFFFFCULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e3b730_xFFFFFFFFFFFFFFFCULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e3b730_xFFFFFFFFFFFFFFFCULL_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e3b730_xFFFFFFFFFFFFFFFCULL_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270

// Releases three tagged refcounted pointers (low 2 bits are tag bits, masked off); refcount lives at +8.
extern "C" long long sub_140e3b730(GFxStyledText__HTMLImageTagInfo* taggedPtrs /* src: GUESS (low) */) {
    long long result;  // src: GUESS (medium)
    // Slot 0x60 of the global's vtable is the free path, taken when the refcount drops to 1 (last ref).
    result = (unsigned int)_InterlockedExchangeAdd(
        (volatile long*)&((Struct_140e3b730_xFFFFFFFFFFFFFFFCULL*)(((long long*)taggedPtrs)[3] & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1);
    if ((unsigned int)result == 1)
        result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(((long long*)taggedPtrs)[3] & 0xFFFFFFFFFFFFFFFCULL));
    if (_InterlockedExchangeAdd(
            (volatile long*)&((Struct_140e3b730_xFFFFFFFFFFFFFFFCULL_b*)(((long long*)taggedPtrs)[1] & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1)
        result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(((long long*)taggedPtrs)[1] & 0xFFFFFFFFFFFFFFFCULL));
    if (taggedPtrs->pTextImageDesc)
        return GRefCountNTSImpl_Release(taggedPtrs->pTextImageDesc);
    return result;
}
