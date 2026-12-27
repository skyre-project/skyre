// ProjectilePickCache: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProjectilePickCache.h
#include "types/hkMemoryRouter.h"
#include "types/ProjectilePickCache.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140804d10_tlsArena: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140804d10_tlsArena {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140804d10_tlsArena) == 0x30, "Struct_140804d10_tlsArena layout");
}
extern "C" char DAT_1419429f8[];
extern "C" char DAT_1417fffb8[];
extern "C" unsigned long DAT_14325a844;
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void hkLifoAllocator_slowBlockFree(void* ecx, void* rdx, long long r8);  // 140aa3430

// sub_140804d10  name: ProjectilePickCache::~ProjectilePickCache  // src: FNV_XBOX_PDB (vtable slot 0x0 of ProjectilePickCache, by order between named slots)
ProjectilePickCache* ProjectilePickCache::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140804d10);
    (*(void**)this) = ProjectilePickCache_vftable;
    char* block = (char*)this->unk10;  // src: GUESS (medium)
    if (block) {
        int blockSize = this->unk18;  // src: GUESS (medium)
        hkMemoryRouter* tlsArena = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        int roundedSize = ((unsigned)blockSize + 0x7f) & 0xffffff80u;  // src: GUESS (low)
        int alignedSize = ((unsigned)roundedSize + 0xf) & 0xfffffff0u;  // src: GUESS (low)
        if (roundedSize > tlsArena->stack.slabSize || (long long)(block + alignedSize) != (long long)tlsArena->stack.cur || (char*)tlsArena->stack.firstNonLifoEnd == block)
            hkLifoAllocator_slowBlockFree(tlsArena, block, alignedSize);
        else
            tlsArena->stack.cur = block;
    }
    // clear the block state before the optional free
    this->unk10 = 0;
    this->unk18 = 0;
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
