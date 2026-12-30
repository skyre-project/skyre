// name: hkbDelayedModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbDelayedModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbDelayedModifier)
// sub_140b076b0: TLS-context allocate 0x68-byte object, tag +8 with 0x68, tail-call sub_140b07530(obj, a1).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b076b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b076b0_obj {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b076b0_obj) == 0xA, "Struct_140b076b0_obj layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void* hkbDelayedModifier_ctor_07530(void* obj, void* mod);  // 140b07530

struct Opaque_140b076b0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b076b0(Opaque_140b076b0_a1* mod /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    Struct_140b076b0_obj* obj = (Struct_140b076b0_obj*)mm->blockAlloc(0x68);
    obj->memSize = 0x68;
    return hkbDelayedModifier_ctor_07530(obj, mod);
}
