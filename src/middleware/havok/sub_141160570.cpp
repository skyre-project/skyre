// name: hkKdTreeBuildingUtils_FreeWorkspace  // src: GUESS (confidence: medium) (frees the two buffers of 32 bytes for each primitive)
// sub_141160570: if (a2 > 0) dispatch (a1[1], a2*32) and (*a1, a2*32) through TLS-held object's +0x50 vtable slot 0x10.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141160570_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141160570_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_141160570_a1) == 0x10, "Struct_141160570_a1 layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" void sub_141160570(Struct_141160570_a1* a1, int a2) {
    if (a2 > 0) {
        long long v3 = a1->unk08;
        unsigned int v4 = a2;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        v4 <<= 5;
        hkMemoryAllocator* obj = tls->temp;
        obj->blockFree((void*)v3, v4);
        long long v6 = a1->unk00;
        hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj2 = tls2->temp;
        obj2->blockFree((void*)v6, v4);
    }
}
