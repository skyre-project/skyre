// name: FlushThreadLocalPendingEntry  // src: GUESS (confidence: low) (gated on obj+8 flag; fetches TLS slot and forwards its +0x58 member with obj payload to sub_140aa3a7)
// Conditional TLS-slot dispatch: if flag at +8 set, forward *a1 and TLS[+0x58] to sub_140aa3a70.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140bd9510_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd9510_payload;

namespace {
// Struct_140bd9510_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd9510_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bd9510_tlsData) == 0x60, "Struct_140bd9510_tlsData layout");
}

namespace {
// Struct_140bd9510_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd9510_obj {
    void* buffer;                        // 00  src: GUESS (low)
    char isOwned;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140bd9510_obj) == 0x10, "Struct_140bd9510_obj layout");
}

extern "C" void hkMemoryAllocator_SizedHeaderFree(void*, void*);  // 140aa3a70
extern "C" DWORD DAT_14325a844;

extern "C" void sub_140bd9510(Struct_140bd9510_obj* obj /* src: GUESS (low) */) noexcept {
    try {
        if (obj->isOwned) {
            Opaque_140bd9510_payload* payload = (Opaque_140bd9510_payload*)obj->buffer;  // src: GUESS (low)
            hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            hkMemoryAllocator_SizedHeaderFree(tlsData->heap, payload);
        }
    } catch (...) {
        throw;
    }
}
