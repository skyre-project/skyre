// name: hkpDefaultToiResourceMgr::endToiAndFreeResources  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpDefaultToiResourceMgr::endToiAndFreeResources(hkpToiEvent const &,hkArray<hkpToiEvent,hkContainerHeapAllocator> const &,hkpToiResources const &))
// sub_1411076b0: reads this+0x10 and a4+0x18, gets the TLS object (+0x68) and tail-calls its vtable slot +0x20.
#include "types/hkpDefaultToiResourceMgr.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411076b0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411076b0_a4 {
    unsigned char _pad_0[0x18];
    void* buffer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411076b0_a4) == 0x20, "Struct_1411076b0_a4 layout");
}

struct hkpToiEvent;  // src: HAVOK_SDK (no layout known, the code only passes it on)

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_1411076b0(hkpDefaultToiResourceMgr* self, hkpToiEvent* event, long long otherEvents, Struct_1411076b0_a4* resources) {
    unsigned int unk10 = self->allocatedSize;
    void* unk18 = resources->buffer;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->solver;
    return ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)(obj, unk18, unk10);
}
