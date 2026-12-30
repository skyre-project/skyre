// name: GMutex::GMutex  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.949, 1 matched callees agree; declared GMutex::GMutex(bool,bool))
// sub_140e13690 -- ctor: base ctor, vtables, allocate 0x20-byte sync object holding a mutex (a) or semaphore handle
#include "types/Struct_140e13690.h"
#include "types/GVClass_141a3dc40.h"
#include "mem_tag_ref_rwlock_guards.h"
extern "C" void GWaitable_ctor(void* self, unsigned char b);  // 140d74900
extern "C" char vtbl_141a3dc40[];
extern "C" char vtbl_141a3dc58[];
extern "C" char vtbl_141a3dce0[];
extern "C" __declspec(dllimport) void* __stdcall CreateMutexW(void*, int, const wchar_t*);
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreW(void*, long, long, const wchar_t*);

extern "C" GVClass_141a3dc40* sub_140e13690(GVClass_141a3dc40* self, unsigned char a, unsigned char b) {
    GWaitable_ctor(self, b);
    ((long long*)self)[0] = (long long)vtbl_141a3dc40;
    self->unk18 = vtbl_141a3dc58;
    Struct_140e13690* p = (Struct_140e13690*)GAlloc(0x20);
    if (p != 0) {
        p->unk10 = vtbl_141a3dce0;
        p->unk08 = a;
        p->unk18 = (long long)self;
        p->lockCount = 0;
        if ((char)p->unk08 != 0)
            p->handle = (long long)CreateMutexW(0, 0, 0);
        else
            p->handle = (long long)CreateSemaphoreW(0, 1, 1, 0);
    }
    self->mutexState = p;
    return self;
}
