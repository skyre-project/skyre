// name: hkbGetUpModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbGetUpModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbGetUpModifier)
// sub_140b10040: TLS-fetch context, vcall allocator(0x80), tag word=0x80, tail-call sub_140b0fdf0(obj, a1)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbGetUpModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" hkbGetUpModifier* hkbGetUpModifier_ctor_0fdf0(hkbGetUpModifier*, void*);  // 140b0fdf0

extern "C" hkbGetUpModifier* sub_140b10040(hkbGetUpModifier* mod /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    hkbGetUpModifier* r = (hkbGetUpModifier*)o->blockAlloc(0x80);
    r->memSizeAndFlags = 0x80;
    return hkbGetUpModifier_ctor_0fdf0(r, mod);
}
