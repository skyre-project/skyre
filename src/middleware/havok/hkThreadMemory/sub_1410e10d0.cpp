// name: hkThreadMemory::hkThreadMemory_1410e10d0  // src: EXE (constructor, RTTI: sets the vtable of hkThreadMemory)
// hkThreadMemory-style ctor: set vtable, zero 17 16-byte slots at +0x18, call init helpers, return this.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkThreadMemory.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410e10d0_s: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1410e10d0_s {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410e10d0_s) == 0x10, "Struct_1410e10d0_s layout");
}
extern "C" char DAT_141a8ad68[];
extern "C" void hkThreadMemory_initLookupTables(void* self);  // 1410e15f0
extern "C" void hkThreadMemory_setMemory(void* self, void*, int b);  // 1410e11a0

extern "C" void* sub_1410e10d0(hkThreadMemory* self) {
    hkThreadMemory* p = self;
    *(void**)p = hkThreadMemory_vftable;
    long long n = 0x11;
    Struct_1410e10d0_s* s = (Struct_1410e10d0_s*)&p->free_list[0];
    do {
        *(unsigned long long*)s = 0;
        s->unk08 = 0;
        ++s;
        --n;
    } while (n);
    hkThreadMemory_initLookupTables(self);
    hkThreadMemory_setMemory(self, 0u, 8);
    return self;
}
