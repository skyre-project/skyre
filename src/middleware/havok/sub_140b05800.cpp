// name: hkbAttachmentModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbAttachmentModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbAttachmentModifier)
// Fetch per-thread context via TLS, allocate 0xC8 bytes through its vtable slot 1, tag the header with 0xC8, then tail-call sub_140b05560(obj, a1).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbAttachmentModifier.h"
#include "global_names.h"  // global names
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" hkbAttachmentModifier* hkbAttachmentModifier_ctor_05560(hkbAttachmentModifier*, long long);  // 140b05560

extern "C" long long sub_140b05800(long long mod /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap = tls->heap;
    hkbAttachmentModifier* r = (hkbAttachmentModifier*)heap->blockAlloc(0xC8);
    r->memSizeAndFlags = 0xC8;
    return (long long)hkbAttachmentModifier_ctor_05560(r, mod);
}
