// name: ReleaseEntries  // src: GUESS (confidence: low) (zeros fields at +0x18/+0x20, then hands count*0x18 bytes of data to a TLS-context dispatch, like fre)
// sub_140bd94b0: clear state fields at +0x18/+0x20; if count at +8 != 0, dispatch vtbl+0x10 on TLS object's +0x58 with 0x18*count.
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140bd94b0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd94b0_data;

namespace {
// Struct_140bd94b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd94b0_self {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140bd94b0_self) == 0x28, "Struct_140bd94b0_self layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" void sub_140bd94b0(Struct_140bd94b0_self* self /* src: GUESS (medium) */) noexcept {
    try {
        self->unk18 = 0;
        self->unk20 = 0;
        int count = self->count;  // src: GUESS (medium)
        if (count) {
            Opaque_140bd94b0_data* data = (Opaque_140bd94b0_data*)self->entries;  // src: GUESS (low)
            // TLS slot holds the per-thread context; its +0x58 field is the dispatch target
            void* handler = *(void**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
            (*(void (**)(void*, void*, unsigned int))(*(char**)handler + 0x10))(handler, data, 0x18 * count);
        }
    } catch (...) {
        throw;
    }
}
