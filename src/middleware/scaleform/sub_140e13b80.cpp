// name: Scaleform::WaitConditionImpl::~WaitConditionImpl  // src: FO4_PDB (Scaleform::WaitConditionImpl::~WaitConditionImpl, exact hash of the masked bytes, unique on both sides)
// sub_140e13b80: drain handle-node list at +0x28 (CloseHandle + vtbl+0x60 release per node), clear list fields, then DeleteCriticalSection(self).
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e13b80_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13b80_cur {
    unsigned long long unk00;           // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140e13b80_cur) == 0x10, "Struct_140e13b80_cur layout");
}

namespace {
// Struct_140e13b80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13b80_self {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140e13b80_self) == 0x40, "Struct_140e13b80_self layout");
}

extern "C" void GLock_dtor();  // 140d6eb90
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e13b80(Struct_140e13b80_self* self) {
    void** node = (void**)self->unk28;
    while (node) {
        Struct_140e13b80_cur* cur = (Struct_140e13b80_cur*)node;
        node = (void**)cur->unk08;
        CloseHandle((HANDLE)cur->unk00);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, cur);
    }
    self->unk28 = 0;
    self->unk38 = 0;
    self->unk30 = 0;
    ((void (*)(void*))GLock_dtor)(self);
}
