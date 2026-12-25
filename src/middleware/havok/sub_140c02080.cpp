// name: hkSmallArrayUtil::_reserveMore  // src: HAVOK_SDK (called from a matched function 0.907; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkSmallArrayUtil::_reserveMore(void *,int))
// sub_140c02080 -- BSTArray grow: new capacity = size*2 (or 1), allocate through the per-thread allocator
// (TLS slot +0x58, vfn1), copy the old elements, free the old block (vfn2) unless it is inline, and
// update the capacity bits of the flags word at +0xa.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpWorldObject.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" void sub_140c02080(hkpWorldObject* arr, int elemSize) {
    unsigned short sz = arr->memSizeAndFlags;
    int newcap;
    if (sz == 0)
        newcap = 1;
    else
        newcap = (unsigned)sz * 2;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char** alloc = (char**)tls->heap;
    void* nb = ((hkMemoryAllocator*)alloc)->blockAlloc(newcap * elemSize);
    crt_memcpy(nb, (void*)(*(unsigned long long*)arr), (long long)(int)((unsigned)arr->memSizeAndFlags * elemSize));
    unsigned short fl = arr->referenceCount;
    if ((fl & 0x8000) == 0) {
        unsigned long long old = (*(unsigned long long*)arr);
        tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        alloc = (char**)tls->heap;
        ((hkMemoryAllocator*)alloc)->blockFree((void*)old, (fl & 0x3fff) * elemSize);
    }
    *(unsigned short*)&arr->referenceCount &= 0x4000;
    *(unsigned short*)&arr->referenceCount |= (unsigned short)newcap;
    (*(unsigned long long*)arr) = (unsigned long long)nb;
}
