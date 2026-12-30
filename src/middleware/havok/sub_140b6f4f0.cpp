// name: hkpPhantom::~hkpPhantom  // src: HAVOK_SDK (called from a matched function 0.811, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpPhantom::~hkpPhantom(void))
// sub_140b6f4f0: hkpPhantom dtor body (vptr set, two array frees via allocator vtbl+0x20, tail-call base dtor)
#include "types/hkpPhantom.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419ebc68[];
extern "C" char DAT_1420bce08[];
extern "C" void hkpPhantom_firePhantomDeleted(void*);  // 140b6f9a0
extern "C" void* hkpWorldObject_dtor_4c240(void*);  // 140b4c240

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140b6f4f0(hkpPhantom* phantom /* src: GUESS (high) */) {
    hkpPhantom* const self_ = phantom;
    hkpPhantom* self = phantom;
    *(void**)self = hkpPhantom_vftable;
    hkpPhantom_firePhantomDeleted(self);
    int phCap = self_->phantomListeners.capacityAndFlags;
    self_->phantomListeners.size = 0;
    if (phCap >= 0) {
        unsigned n = (unsigned)phCap & 0x3fffffff;
        n <<= 3;
        char* mgr = hkContainerHeapAllocator_s_alloc;
        void** vt = *(void***)mgr;
        ((void (*)(void*, void*, unsigned))vt[4])(mgr, self_->phantomListeners.data, n);
    }
    self_->phantomListeners.data = 0;
    self_->phantomListeners.capacityAndFlags = 0x80000000;
    int ovCap = self_->overlapListeners.capacityAndFlags;
    self_->overlapListeners.size = 0;
    if (ovCap >= 0) {
        unsigned n = (unsigned)ovCap & 0x3fffffff;
        n <<= 3;
        char* mgr = hkContainerHeapAllocator_s_alloc;
        void** vt = *(void***)mgr;
        ((void (*)(void*, void*, unsigned))vt[4])(mgr, self_->overlapListeners.data, n);
    }
    self_->overlapListeners.data = 0;
    self_->overlapListeners.capacityAndFlags = 0x80000000;
    return (void**)hkpWorldObject_dtor_4c240(self);
}
