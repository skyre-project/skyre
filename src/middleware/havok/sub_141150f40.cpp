// name: hkgpJobQueue::IJob::~IJob  // src: EXE (RTTI hkgpJobQueue::IJob; scalar deleting destructor stores vtbl_141a98ee8)
// hkgpJobQueue::IJob scalar dtor: set vptr; if (flags&1) free via TLS allocator (or sub_141177a80 if flags&4); return this
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a98ee8[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

namespace {
struct Obj_sub_141150f40 {
    void* __vftable;
};
}
extern "C" void* sub_141150f40(Obj_sub_141150f40* self, char flags) {
    self->__vftable = hkgpJobQueue_IJob_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = tls->heap;
            mm->blockFree(self, 16);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 16);
    }
    return self;
}
