// name: hkbNode::BoundVariablesCollector::`scalar deleting destructor'  // src: LE_MAP (??_GBoundVariablesCollector@hkbNode@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c1168[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

namespace {
struct Obj_sub_140adbfc0 {
    void* __vftable;
};
}
extern "C" void* sub_140adbfc0(Obj_sub_140adbfc0* self, char flags) {
    self->__vftable = hkbBindableCollector_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            v->heap->blockFree(self, 0x10);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
    }
    return self;
}
