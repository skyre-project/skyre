// name: hkGskShape::`scalar deleting destructor'  // src: LE_MAP (??_GhkGskShape@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1411518c0: hkGskShape vptr init; if (flags&1) { if !(flags&4) TLS-dispatch vfunc+0x10 else sub_141177a80(a1,8) }; returns a1.
#include "types/hkMemoryRouter.h"
#include "types/hkGskShape.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a990a8[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" void* sub_1411518c0(hkGskShape* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = hkGskShape_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = v->heap;
            obj->blockFree(self, 8);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 8);
    }
    return self;
}
