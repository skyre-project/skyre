// name: I_detailsPage::GetLazyInitializedChild  // src: GUESS (confidence: low) (returns self+0x68 pointer, lazily calls sub_1415c6540 when its flag byte at 0xDF is clear)
#include "types/Struct_1415c6540.h"
#include <stdint.h>
struct Opaque_1415c55a0_cached;

namespace {
// Struct_1415c55a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c55a0_self {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
    unsigned char _pad_70[0x19B];
    char unk20B;  // 20B
    unsigned char _pad_20C[0x4];
};
static_assert(sizeof(Struct_1415c55a0_self) == 0x210, "Struct_1415c55a0_self layout");
}
extern "C" void* I_detailsPage_StartDownload(Struct_1415c6540*);
extern "C" void* sub_1415c55a0(Struct_1415c6540* self) {
    Opaque_1415c55a0_cached* cached = (Opaque_1415c55a0_cached*)(self->marketplaceItem);  // src: GUESS (low) (value at self+0x68 returned as the result)
    if (!((char*)cached)[0xDF]) {
        cached = (Opaque_1415c55a0_cached*)(I_detailsPage_StartDownload(self));  // src: GUESS (low)
        self->unk20B = 1;  // marks the lazy init as done
    }
    return cached;  // src: GUESS (low)
}
