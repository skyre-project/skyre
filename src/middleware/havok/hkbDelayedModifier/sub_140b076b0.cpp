// name: hkbDelayedModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbDelayedModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbDelayedModifier)
// sub_140b076b0: TLS-context allocate 0x68-byte object, tag +8 with 0x68, tail-call sub_140b07530(obj, a1).
#include "types/hkMemoryAllocator.h"
#include "types/hkbDelayedModifier.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void* hkbDelayedModifier_ctor_07530(void* obj, void* mod);  // 140b07530

struct Opaque_140b076b0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b076b0(Opaque_140b076b0_a1* mod /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkbDelayedModifier* obj = (hkbDelayedModifier*)mm->blockAlloc(0x68);
    obj->memSizeAndFlags = 0x68;
    return hkbDelayedModifier_ctor_07530(obj, mod);
}
