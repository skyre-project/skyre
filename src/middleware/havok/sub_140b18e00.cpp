// name: hkbSetWorldFromModelModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbSetWorldFromModelModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbSetWorldFromModelModifier)
// sub_140b18e00: TLS-owned allocator (0x80 bytes, tag word at +8) then tail-call sub_140b18da0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b18e00_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b18e00_p {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b18e00_p) == 0xA, "Struct_140b18e00_p layout");
}

extern "C" void* hkbSetWorldFromModelModifier_ctor_18da0(void** self, void* src);  // 140b18da0
extern "C" unsigned int DAT_14325a844;

struct Opaque_140b18e00_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b18e00(Opaque_140b18e00_a1* a1) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140b18e00_p* p = (Struct_140b18e00_p*)obj->blockAlloc(0x80);
    p->unk08 = 0x80;
    return hkbSetWorldFromModelModifier_ctor_18da0((void**)p, a1);
}
