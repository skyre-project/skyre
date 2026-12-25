// BSResource__IEntryDB__PostFlushNotify: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__IEntryDB__PostFlushNotify.h
#include "types/BSResource__IEntryDB__PostFlushNotify.h"
#include <intrin.h>
extern "C" void* vtbl_141a440b0[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ecde10  name: BSResource::IEntryDB::PostFlushNotify::`scalar deleting destructor'  // src: FO4_PDB (BSResource::IEntryDB::PostFlushNotify::`scalar deleting destructor', vtable sim 0.73)
// sub_140ecde10: scalar deleting destructor of BSResource::IEntryDB::PostFlushNotify (0x18 bytes).
BSResource__IEntryDB__PostFlushNotify* BSResource__IEntryDB__PostFlushNotify::Destruct_140ecde10(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(140ecde10);
    ((void**)this)[0] = vtbl_141a440b0;
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_140ecd410  name: BSResource::IEntryDB::PostFlushNotify::TryAbort  // src: FO4_PDB (order: between 140ec5cb0 and 140ecd760; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 16, here 16)
// sub_140ecd410 -- try-claim: CAS the state dword at +8 from 0 to 1; true if we won.
bool BSResource__IEntryDB__PostFlushNotify::TryAbort() {
    SKD_FN(140ecd410);
    return _InterlockedCompareExchange((volatile long*)&this->state, 1, 0) == 0;
}

// sub_140ecd430  name: BSResource::IEntryDB::PostFlushNotify::Aborted  // src: FO4_PDB (order: between 140ec5cb0 and 140ecd760; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
// sub_140ecd430 -- mark ready: full fence then store state 2 at +8.
void BSResource__IEntryDB__PostFlushNotify::Aborted() {
    SKD_FN(140ecd430);
    _mm_mfence();
    this->state = 2;
}
