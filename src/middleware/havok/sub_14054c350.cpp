// name: hkaRaycastInterface::~hkaRaycastInterface  // src: EXE (RTTI: slot 0 of hkaRaycastInterface's vtable, the deleting destructor)
// hkaRaycastInterface scalar deleting dtor: set vptr, free via TLS allocator (vfunc+0x10) or sub_141177a80.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" char DAT_1418e9d00[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

namespace {
struct Obj_sub_14054c350 {
    void* __vftable;
};
}
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_14054c350(Obj_sub_14054c350* self, char flags) {
    try {
        self->__vftable = hkaRaycastInterface_vftable;
        if (flags & 1) {
            if (!(flags & 4)) {
                hkMemoryAllocator* allocator = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
                allocator->blockFree(self, 8);
                return self;
            }
            ((void (*)(void*, int))crt_global_delete)(self, 8);
        }
    } catch (...) {
        throw;
    }
    return self;
}
