// name: hkMemoryRouter::hkMemoryRouter  // src: HAVOK_SDK (called from a matched function 0.759; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkMemoryRouter::hkMemoryRouter(void))
// sub_140aa38f0: call sub_140aa2e10(this, 0x4000), zero qwords at +0x50..+0x68, return this.
#include "types/hkMemoryRouter.h"
#include <stdint.h>

namespace {
// Struct_140aa38f0_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa38f0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
};
static_assert(sizeof(Struct_140aa38f0_a) == 0x70, "Struct_140aa38f0_a layout");
}

extern "C" char* hkLifoAllocator_ctor(char* a, char* b);  // 140aa2e10

extern "C" char* sub_140aa38f0(hkMemoryRouter* a) {
    hkLifoAllocator_ctor((char*)a, (char*)0x4000);
    a->temp = 0;
    a->heap = 0;
    a->debug = 0;
    a->solver = 0;
    return (char*)a;
}
