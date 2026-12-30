// name: hkpConstraintListener::~hkpConstraintListener_141050f70  // src: EXE (destructor, RTTI: sets the vtable of hkpConstraintListener)
// sub_141050f70: hkpConstraintListener-derived destructor (frees hkArray at +0x8 via allocator vtbl[+0x20] and resets base vptr)
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char vtbl_1419f2798[];

namespace {

struct Base {
    void* vptr;
    __forceinline ~Base() noexcept {
        vptr = vtbl_1419f2798;
    }
};

struct Obj : Base {
    void* data;
    int size;
    int capAndFlags;

    __forceinline ~Obj() noexcept {
        size = 0;
        int v2 = capAndFlags;
        if (v2 >= 0) {
            unsigned int byteSize = (unsigned int)(v2 & 0x3fffffff) * 8u;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(data, byteSize);
        }
        data = nullptr;
        capAndFlags = 0x80000000u;
    }
};

}  // namespace

extern "C" void sub_141050f70(Obj* self /* src: GUESS (high) */) {
    self->Obj::~Obj();
}
