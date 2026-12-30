// name: hkThreadMemory::~hkThreadMemory  // src: HAVOK_SDK (between matched neighbours of the same object 0.905; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkThreadMemory::~hkThreadMemory(void))
// hkSolverAllocator dtor body: set vftable, DeleteCriticalSection(this+0x440), tail-call base dtor.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1410e08b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e08b0_a1 {
    unsigned char _pad_0[0x440];
    unsigned char lock[0x8];  // 440  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e08b0_a1) == 0x448, "Struct_1410e08b0_a1 layout");
}

extern "C" char DAT_141a96c08[];
extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700

extern "C" void sub_1410e08b0(Struct_1410e08b0_a1* self /* src: GUESS (high) */) {
    *(void**)self = hkSolverAllocator_vftable;
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->lock);
    hkMemoryAllocator_dtor_aa700((void**)self);
}
