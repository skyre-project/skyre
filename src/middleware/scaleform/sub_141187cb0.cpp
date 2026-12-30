// name: GRenderTargetD3D1x::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtable, releases the target's texture and views and by the flags frees the object)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141ab7728.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141187cb0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141187cb0_owner {
    unsigned char _pad_0[0x640];
    unsigned char lock[0x8];  // 640  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141187cb0_owner) == 0x648, "Struct_141187cb0_owner layout");
}

extern "C" char vtbl_141ab7728[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GRenderTargetD3D1x_ReleaseTargets(void* self);  // 14118ebd0
extern "C" void* GRenderTargetImplNode_dtor(void* self);  // 1411a3dc0
extern "C" void crt_global_delete(__int64 aw1);  // 141177a80

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

__forceinline void ReleaseRef(RefObj* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        if (p) {
            p->vtbl[0](p, 1);
        }
    }
}
}

extern "C" GVClass_141ab7728* sub_141187cb0(GVClass_141ab7728* self, unsigned int flags) {
    *(void**)self = vtbl_141ab7728;
    if (((void**)self)[9] != 0) {
        GRenderTargetD3D1x_ReleaseTargets(self);
        Struct_141187cb0_owner* owner = (Struct_141187cb0_owner*)((void**)self)[9];
        EnterCriticalSection((LPCRITICAL_SECTION)&owner->lock);
        if (((void**)self)[3] != 0) {
            *((void**)((void**)self)[2] + 1) = ((void**)self)[3];
            *(void**)((void**)self)[3] = ((void**)self)[2];
            ((void**)self)[2] = 0;
            ((void**)self)[3] = 0;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&owner->lock);
    }
    ReleaseRef((RefObj*)((void**)self)[8]);
    ReleaseRef((RefObj*)((void**)self)[7]);
    GRenderTargetImplNode_dtor(self);
    if (flags & 1) {
        if ((flags & 4) == 0) {
            GMemoryHeap* alloc = GMemory_pGlobalHeap;
            alloc->vtbl->Free(alloc, self);
            return self;
        }
        crt_global_delete((__int64)self);
    }
    return self;
}
