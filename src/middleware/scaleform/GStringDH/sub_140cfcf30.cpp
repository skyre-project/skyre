// name: GStringDH::GStringDH  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GStringDH::GStringDH(GMemoryHeap *,wchar_t const *))
// sub_140cfcf30: object init (vtable store, interlocked global bump, store +8, optional sub-init call), returns this
#include "types/GStringDH.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Opaque_140cfcf30_initArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfcf30_initArg;
// Opaque_140cfcf30_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfcf30_owner;

extern "C" void GString_assign_fd550(GStringDH* self, void* arg);  // 140cfd550
extern "C" char DAT_1420cce00[];
extern "C" int DAT_1420cce08;

// Init: store vtable, bump global counter, save second pointer at +8, optional sub-init.
extern "C" GStringDH* sub_140cfcf30(GStringDH* self /* src: GUESS (high) */, Opaque_140cfcf30_owner* pheap /* name src: FO4_PDB */, Opaque_140cfcf30_initArg* pdata /* name src: FO4_PDB */) {
    *(void**)&self->HeapTypeBits = Scaleform_String_NullData;
    // Thread-safe increment of a global object counter.
    _InterlockedExchangeAdd((long*)&g_GString_data, 1);
    *(void**)&self->pHeap = pheap;
    if (pdata)
        GString_assign_fd550(self, pdata);
    return self;
}
