// name: BSSynchronizedClipGenerator::hkbDefaultSynchronizedScene::~hkbDefaultSynchronizedScene  // src: EXE (vtable slot 0x0 of BSSynchronizedClipGenerator::hkbDefaultSynchronizedScene, declared by hkReferencedObject (RTTI))
// sub_140bb1a80: hkBaseObject-style ctor; sets vftable, optionally frees via TLS allocator vcall.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bb1a80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb1a80_a1 {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140bb1a80_a1) == 0x10, "Struct_140bb1a80_a1 layout");
}

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140bb1a80(Struct_140bb1a80_a1* a1, char a2) {
    a1->unk00 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x18);
        return a1;
    }
    unsigned short w = a1->unk08;
    unsigned int v4;
    if (w == 0xFFFF)
        v4 = 0x18;
    else
        v4 = w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(a1, v4);
    return a1;
}
