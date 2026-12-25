// name: hkbAttributeModifier::~hkbAttributeModifier  // src: EXE (RTTI: slot 0 of hkbAttributeModifier's vtable, the deleting destructor)
// sub_140ae19e0: reset object buffer (free old storage, reinit), then optional TLS-allocator release by flag bits.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ae19e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae19e0_self {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x2E];
    unsigned char unk38[0x18];          // 38  src: SHAPE (embedded object: address only)
    void* unk50;                        // 50
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
};
static_assert(sizeof(Struct_140ae19e0_self) == 0x60, "Struct_140ae19e0_self layout");
}

struct Obj;
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

extern "C" Obj* sub_140ae19e0(Obj* a1, unsigned int a2) {
    Struct_140ae19e0_self* self = (Struct_140ae19e0_self*)a1;
    unsigned int v4 = self->unk5C;
    self->unk58 = 0;
    if ((int)v4 >= 0) {
        void* p = self->unk50;
        unsigned int sz = (v4 & 0x3fffffff) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p, sz);
    }
    self->unk50 = 0;
    self->unk5C = 0x80000000;
    hkStringPtr_dtor(&self->unk38);
    hkbNode_dtor_d1a70(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(Obj*, unsigned int))crt_global_delete)(a1, 0x60);
        return a1;
    }
    unsigned short v7 = self->unk08;
    unsigned int v8;
    if (v7 == 0xFFFF)
        v8 = 0x60;
    else
        v8 = v7;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    o->blockFree(a1, v8);
    return a1;
}
