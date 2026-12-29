// name: hkKdTreeCpuBroadphaseBundleCastCollector::~hkKdTreeCpuBroadphaseBundleCastCollector  // src: EXE (RTTI: slot 0 of hkKdTreeCpuBroadphaseBundleCastCollector's vtable, the deleting destructor)
// sub_141166af0: hkKdTreeBundleCastCollector scalar deleting dtor (vptr set, free 0xA0-byte object if flags&1)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkKdTreeCpuBroadphaseBundleCastCollector.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a995f8[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_141166af0(hkKdTreeCpuBroadphaseBundleCastCollector* self, char flags) {
    *(void**)self = hkKdTreeBundleCastCollector_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            v->heap->blockFree(self, 0xA0);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xA0);
    }
    return self;
}
