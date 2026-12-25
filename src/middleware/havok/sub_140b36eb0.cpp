// name: hkpShapeContainer::~hkpShapeContainer  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpShapeContainer())
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419e6b78[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

namespace {
struct Obj_sub_140b36eb0 {
    void* __vftable;
};
}
extern "C" void* sub_140b36eb0(Obj_sub_140b36eb0* self, char flags) {
    self->__vftable = hkpShapeContainer_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(self, 8);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 8);
    }
    return self;
}
