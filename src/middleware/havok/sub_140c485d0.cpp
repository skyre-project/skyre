// name: hkxAnimatedVector::~hkxAnimatedVector  // src: EXE (RTTI: slot 0 of hkxAnimatedVector's vtable, the deleting destructor)
// sub_140c485d0: reset a hkBaseObject-style buffer header, then free its storage or hand it to the TLS allocator.
#include "types/hkxAnimatedVector.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];
extern "C" void* DAT_1420bce08;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c485d0(hkxAnimatedVector* self, unsigned flags) throw(...) {
    hkxAnimatedVector* p = self;
    int v = p->vectors.capacityAndFlags;
    p->vectors.size = 0;
    if (v >= 0) {
        void** vt = (void**)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned))vt[4])(&hkContainerHeapAllocator_s_alloc, p->vectors.data, ((unsigned)v & 0x3fffffffu) << 4);
    }
    p->vectors.data = 0;
    p->vectors.capacityAndFlags = 0x80000000u;
    *(void**)p = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
