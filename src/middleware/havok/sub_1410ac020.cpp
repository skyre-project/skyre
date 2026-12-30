// name: hkpCompressedMeshShapeShared::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0; drops the counted object at +0x130 and destroys the shape, freed with bit 0 of the flags)
#include "types/hkMemoryRouter.h"
#include "types/NiRefObject.h"
#include "types/hkMemoryAllocator.h"
#include <intrin.h>
// sub_1410ac020: release a1+0x130 refcount, run sub_1410ab140, then flag-dispatch (TLS object vfunc +0x10) or sub_141177a80.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ac020_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ac020_a1 {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x126];
    void* refObject;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ac020_a1) == 0x138, "Struct_1410ac020_a1 layout");
}

extern "C" void* hkpCompressedMeshShapeData_dtor(void*, __int64, __int64, __int64);  // 1410ab140
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1410ac020(Struct_1410ac020_a1* self /* src: GUESS (medium) */, __int64 freeFlags /* src: GUESS (medium) */, __int64 ctxA /* src: GUESS (medium) */, __int64 ctxB /* src: GUESS (medium) */) {
    char flags = freeFlags;
    try {
        volatile long* p = (volatile long*)self->refObject;
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
        hkpCompressedMeshShapeData_dtor(self, freeFlags, ctxA, ctxB);
        if ((flags & 1) == 0)
            return (__int64)self;
        if ((flags & 4) != 0) {
            ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x140);
            return (__int64)self;
        }
        unsigned short w = self->allocSize;
        unsigned int allocSize = (w == 0xFFFF) ? 0x140u : (unsigned int)w;
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = Value->heap;
        obj->blockFree(self, allocSize);
        return (__int64)self;
    } catch (...) {
        throw;
    }
}
