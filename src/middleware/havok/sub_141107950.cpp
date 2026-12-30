// name: hkpAgentSectorHeader::deallocate  // src: HAVOK_SDK (between matched neighbours of the same object 0.608; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpAgentSectorHeader::deallocate(void))
// Iterates the a1 qword array via the TLS object's vslot 2, then tail-calls the same slot with size 8*n+0x20.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141107950_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141107950_a1 {
    unsigned char _pad_0[0x20];
    unsigned char blocks[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141107950_a1) == 0x28, "Struct_141107950_a1 layout");
}

extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141107950(Struct_141107950_a1* blockRec /* src: GUESS (medium) */) {
    int elemIdx = 0;
    char* i = (char*)blockRec->blocks;
    for (; elemIdx < *(int*)blockRec; ++elemIdx, i += 8) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->temp;
        obj->blockFree((void*)(*(unsigned long long*)i), ((int*)blockRec)[2]);
    }
    unsigned int freeBytes = 8 * (unsigned int)(int)*(short*)blockRec + 0x20;
    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj2 = tls2->temp;
    return ((long long (*)(hkMemoryAllocator*, int*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj2)->blockFree)(obj2, (int*)blockRec, freeBytes);
}
