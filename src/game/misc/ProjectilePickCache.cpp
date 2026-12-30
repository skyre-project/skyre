// ProjectilePickCache: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProjectilePickCache.h
#include "types/hkMemoryRouter.h"
#include "types/ProjectilePickCache.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names


extern "C" char DAT_1419429f8[];
extern "C" char DAT_1417fffb8[];
extern "C" unsigned long DAT_14325a844;
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void hkLifoAllocator_slowBlockFree(void* ecx, void* rdx, int r8) throw(...);  // 140aa3430

namespace {
// the base part of the destructor chain: the NiRefObject vptr is set and the live-object counter drops
struct DtorBase_140804d10 {
    ~DtorBase_140804d10() noexcept {
        (*(void**)this) = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};
// ProjectilePickCache's own destructor body: vptr set first, then the block goes back to the thread's LIFO pool
struct DtorBody_140804d10 : DtorBase_140804d10 {
    ~DtorBody_140804d10() noexcept {
        ProjectilePickCache* self = (ProjectilePickCache*)this;
        (*(void**)self) = ProjectilePickCache_vftable;
        char* block = (char*)self->shapeBuffer;  // src: GUESS (medium)
        if (block) {
            int blockSize = self->shapeBufferSize;  // src: GUESS (medium)
            hkMemoryRouter* tlsArena = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            int roundedSize = ((unsigned)blockSize + 0x7f) & 0xffffff80u;  // src: GUESS (low)
            int alignedSize = ((unsigned)roundedSize + 0xf) & 0xfffffff0u;  // src: GUESS (low)
            if (roundedSize > tlsArena->stack.slabSize || (long long)(block + alignedSize) != (long long)tlsArena->stack.cur || (char*)tlsArena->stack.firstNonLifoEnd == block)
                hkLifoAllocator_slowBlockFree(tlsArena, block, alignedSize);
            else
                tlsArena->stack.cur = block;
        }
        // clear the block state
        self->shapeBuffer = 0;
        self->shapeBufferSize = 0;
    }
};
}

// sub_140804d10  name: ProjectilePickCache::~ProjectilePickCache  // src: FNV_XBOX_PDB (vtable slot 0x0 of ProjectilePickCache, by order between named slots)
// body: MUDCRAB (unmapped/support/ProjectilePickCache_804d10.cpp)
ProjectilePickCache* ProjectilePickCache::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140804d10);
    ((DtorBody_140804d10*)this)->~DtorBody_140804d10();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
