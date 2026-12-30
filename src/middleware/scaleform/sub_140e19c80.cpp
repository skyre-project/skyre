// name: GFxFontResource::CreateSystemFontKey  // src: GUESS (confidence: medium) (makes the resource key of a system font from its name, style and provider)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e19c80: allocate+init refcounted node (0x28 bytes), bind handles, store into a1 via sub_140d06930.
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "types/GFxResourceKey.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e19c80_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e19c80_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e19c80_xFFFFFFFFFFFFFFFCull_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e19c80_xFFFFFFFFFFFFFFFCull_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e19c80_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e19c80_v8 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* provider;                        // 10  src: GUESS (low)
    unsigned char name[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int styleFlags;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e19c80_v8) == 0x28, "Struct_140e19c80_v8 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3e5c0[];
extern "C" char DAT_1420ce600[];

extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" unsigned long long* GString_ToLower(unsigned long long* srcStr, unsigned long long* dstStr);  // 140cff5f0
extern "C" GFxResourceKey* GFxResourceKey_ctor_06930(unsigned long long* out, long long* obj, unsigned long long v);  // 140d06930
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140e19c80(unsigned long long* object /* src: GUESS (low) */, const char* str /* src: GUESS (medium) */, unsigned int fontFlags /* src: GUESS (medium) */, void* provider /* src: GUESS (medium) */) {
    unsigned long long nameString;
    unsigned long long lowerString;
    Struct_140e19c80_v8* keyData = (Struct_140e19c80_v8*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x28, 0);
    if (keyData) {
        keyData->vtbl = GRefCountImplCore_vftable;
        keyData->refCount = 1;
        _ReadWriteBarrier();
        keyData->vtbl = DAT_141a3e5c0;
        keyData->provider = 0;
        GString_ctor_fc9d0(&keyData->name);
        void** r = GString_ctor_fc860((void**)&nameString, str);
        GString_ToLower((unsigned long long*)r, &lowerString);
        GString_assign_fd1f0((unsigned long long*)&keyData->name, &lowerString);
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e19c80_xFFFFFFFFFFFFFFFCull*)(lowerString & 0xFFFFFFFFFFFFFFFCull))->refCount[0], -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(lowerString & 0xFFFFFFFFFFFFFFFCull));
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e19c80_xFFFFFFFFFFFFFFFCull_b*)(nameString & 0xFFFFFFFFFFFFFFFCull))->refCount[0], -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(nameString & 0xFFFFFFFFFFFFFFFCull));
        keyData->styleFlags = fontFlags & 3;
        if (provider)
            RefCountImpl_AddRef(provider);
        void* old = keyData->provider;
        if (old)
            RefCountImpl_Release(old);
        keyData->provider = provider;
    } else {
        keyData = 0;
    }
    GFxResourceKey_ctor_06930(object, (long long*)DAT_1420ce600, (unsigned long long)keyData);
    if (keyData)
        RefCountImpl_Release(keyData);
    return object;
}
