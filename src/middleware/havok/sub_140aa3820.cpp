// name: hkArrayUtil::_reduce  // src: HAVOK_SDK (called from a matched function 0.838; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkArrayUtil::_reduce(hkMemoryAllocator &,void *,int,char *,int))
// sub_140aa3820 -- resize a (ptr,size,cap|flags) array: realloc via allocator vcall 5 or move into the inline buffer `buf`
#include "types/_nested.h"

extern "C" void* crt_memcpy(void* dst, const void* src, long long n);  // 1415a97ec: memcpy

extern "C" void sub_140aa3820(void** al, clib::hkArray* arr, int es, void* buf, unsigned cap) {
    if (buf == 0 || (int)cap <= arr->size) {
        int tmp = es * cap;
        void* r = (**(void* (**)(void*, long long, int, int*))(*(char**)al + 0x28))(al, (long long)arr->data, es * arr->capacityAndFlags, &tmp);
        arr->data = (void *)(long long)r;
        arr->capacityAndFlags = tmp / es;
    } else {
        crt_memcpy(buf, (void*)arr->data, arr->size * es);
        (**(void (**)(void*, long long, int))(*(char**)al + 0x20))(al, (long long)arr->data, (arr->capacityAndFlags & 0x3FFFFFFFu) * es);
        arr->data = (void *)(long long)buf;
        *(unsigned int*)&arr->capacityAndFlags = cap | 0x80000000u;
    }
}
