// name: hkpBroadPhase::enableMultiThreading  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpBroadPhase::enableMultiThreading(int))
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpBroadPhase.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80
extern "C" void hkMultiThreadCheck_enableChecks(void* p);  // 140aa96a0
extern "C" unsigned int DAT_14325a844;

// Lazy TLS-backed init of this+0x28, then sub_140aa96a0(this+0x18).
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140c1ef50(hkpBroadPhase* self, unsigned int spin) {
    if (self->criticalSection == nullptr) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        void* section = obj->blockAlloc(0x28);
        if (section)
            section = hkCriticalSection_ctor(section, spin);
        *(void**)&self->criticalSection = section;
        hkMultiThreadCheck_enableChecks(&self->multiThreadCheck);
    }
}
