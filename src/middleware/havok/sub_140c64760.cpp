// name: hkDataClassNative::~hkDataClassNative  // src: EXE (RTTI: slot 0 of hkDataClassNative's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c64760: hkDataRefCounted-style dtor; sets vptr, frees via sub_141177a80 or TLS manager vtbl[2].
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkDataRefCounted.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141a173a0[];

extern "C" hkDataRefCounted* sub_140c64760(hkDataRefCounted* self, unsigned flags) throw(...) {
    unsigned short memSize;
    unsigned int curMemSize;
    hkMemoryRouter* Value;
    *(void**)self = hkDataRefCounted_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
