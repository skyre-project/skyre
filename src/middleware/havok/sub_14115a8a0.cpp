// name: hkProcessFactorycreate  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.607))
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14115a8a0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14115a8a0_r {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14115a8a0_r) == 0xA, "Struct_14115a8a0_r layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkProcessFactory_ctor(void* p);  // 14115a430

extern "C" __int64 sub_14115a8a0(void) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_14115a8a0_r* r = (Struct_14115a8a0_r*)obj->blockAlloc(0x30u);
    r->allocSize = 0x30;
    return (__int64)hkProcessFactory_ctor(r);
}
