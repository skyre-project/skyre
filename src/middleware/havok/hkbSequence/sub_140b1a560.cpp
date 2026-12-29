// name: hkbSequence::createInternalState  // src: LE_MAP (?createInternalState@hkbSequence@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbSequence)
// sub_140b1a560: TLS-allocated hkbSequenceInternalState factory (alloc 0x58 + default init).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbSequenceInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419e2508[];

extern "C" hkbSequenceInternalState* sub_140b1a560(void) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkbSequenceInternalState* r = (hkbSequenceInternalState*)mm->blockAlloc(0x58);
    *(char**)r = hkbSequenceInternalState_vftable;
    *(unsigned int*)&r->memSizeAndFlags = 0x1FFFF;
    r->nextSampleEvents.data = 0;
    r->nextSampleEvents.size = 0;
    r->nextSampleEvents.capacityAndFlags = 0x80000000;
    r->nextSampleReals.data = 0;
    r->nextSampleReals.size = 0;
    r->nextSampleReals.capacityAndFlags = 0x80000000;
    r->nextSampleBools.data = 0;
    r->nextSampleBools.size = 0;
    r->nextSampleBools.capacityAndFlags = 0x80000000;
    r->nextSampleInts.data = 0;
    r->nextSampleInts.size = 0;
    r->nextSampleInts.capacityAndFlags = 0x80000000;
    return r;
}
