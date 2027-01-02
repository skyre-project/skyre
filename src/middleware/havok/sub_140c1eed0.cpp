// name: hkpBroadPhase::~hkpBroadPhase  // src: HAVOK_SDK (between matched neighbours of the same object 0.984; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpBroadPhase::~hkpBroadPhase(void))
// sub_140c1eed0: class dtor; sets vptrs, deletes CS at +0x28 and frees via TLS allocator (vslot +0x10), returns base vtable.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpBroadPhase.h"
#include "types/hkp3AxisSweep.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a10078[];
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

extern "C" void* sub_140c1eed0(hkpBroadPhase* p) {
    hkp3AxisSweep* const self_ = (hkp3AxisSweep*)p;
    hkpBroadPhase* self = p;
    void* cs = self_->criticalSection;
    *(void**)self = hkpBroadPhase_vftable;
    if (cs) {
        DeleteCriticalSection((LPCRITICAL_SECTION)cs);
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = tls->heap;
        alloc->blockFree(cs, 0x28);
        self_->criticalSection = 0;
        *(void**)self = hkBaseObject_vftable;
    } else {
        *(void**)self = hkBaseObject_vftable;
    }
    return hkBaseObject_vftable;
}
