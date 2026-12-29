// name: GImage::ReadPng  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.709, 2 matched callees agree; declared GImage * GImage::ReadPng(char const *,GMemoryHeap *))
// Tagged-handle temp: resolve str into a handle, optionally dispatch, release refcount, return result of sub_1411863d0 or 0.
#include "types/GImage.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void GSysFile_ctor_9bd40(void* obj, void** src, unsigned int a, unsigned int b);  // 140e9bd40
extern "C" unsigned char GSysFile_IsValid(void* obj);  // 140e9c120
extern "C" long long GImage_ReadPng_863d0(long long* a1, long long a2);  // 1411863d0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GImage* sub_141186630(GImage* str /* src: GUESS (medium) */, long long stream /* src: GUESS (medium) */) {
    struct Tmp {
        void* d[2];
        void* p;
    };
    Tmp t;
    void* v7;
    char* v3;
    GString_ctor_fc860(&v7, (char*)str);
    GSysFile_ctor_9bd40(&t, &v7, 0x21u, 0x1B6u);
    if (_InterlockedExchangeAdd((volatile long*)((char*)((uintptr_t)v7 & ~(uintptr_t)3) + 8), -1) == 1) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, (void*)((uintptr_t)v7 & ~(uintptr_t)3));
    }
    if (GSysFile_IsValid(&t))
        v3 = (char*)(GImage_ReadPng_863d0((long long*)&t, stream));
    else
        v3 = nullptr;
    if (t.p)
        RefCountImpl_Release(t.p);
    GRefCountImplCore_dtor_f3100((void**)&t);
    return (GImage*)v3;
}
