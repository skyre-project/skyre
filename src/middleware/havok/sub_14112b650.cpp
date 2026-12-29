// name: hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler  // src: HAVOK_SDK (between matched neighbours of the same object 0.955; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler(void))
// sub_14112b650: hkpMoppDefaultAssembler teardown; frees buffer via allocator vtbl+0x20, resets to hkBaseObject vptr.
#include "types/hkpMoppDefaultAssembler.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a98bc8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_14112b650(hkpMoppDefaultAssembler* a1) {
    (*(void**)a1) = hkpMoppDefaultAssembler_vftable;
    int v = a1->unk6C;
    a1->unk68 = 0;
    if (v >= 0) {
        unsigned n = (unsigned)(v & 0x3fffffff) << 5;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->unk60, n);
    }
    a1->unk60 = 0;
    a1->unk6C = 0x80000000u;
    (*(void**)a1) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
