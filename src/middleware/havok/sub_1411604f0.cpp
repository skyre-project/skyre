// name: hkKdTreeBuildingUtils_AllocWorkspace  // src: GUESS (confidence: medium) (allocates two buffers of 32 bytes for each primitive on the thread's heap)
// sub_1411604f0: if a2<=0 zero out[0..1]; else out[0]=tls->alloc(a2*32), out[1]=tls->alloc(a2*32), returns out[1].
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411604f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411604f0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1411604f0_a1) == 0x10, "Struct_1411604f0_a1 layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_1411604f0(Struct_1411604f0_a1* a1, int a2) {
    if (a2 <= 0) {
        a1->unk00 = 0;
        a1->unk08 = 0;
        return 0;
    }
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    unsigned int n = (unsigned int)a2 << 5;
    hkMemoryAllocator* obj = tls->temp;
    a1->unk00 = obj->blockAlloc(n);
    tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    obj = tls->temp;
    void* r = obj->blockAlloc(n);
    a1->unk08 = r;
    return (long long)r;
}
