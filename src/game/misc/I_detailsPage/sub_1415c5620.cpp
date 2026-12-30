// name: I_detailsPage::EnsureDataLoaded  // src: GUESS (confidence: low) (checks flag at +0xDF of the +0x68 object, calls a setup routine if clear, then sets flags at +0x20B )
// sub_1415c5620: if (a1->vf68->+0xDF == 0) { sub_1415c6540(a1); a1->+0x20B=0; a1->+0x92=1; } return ptr/result
#include "types/Struct_1415c6540.h"

namespace {
// Struct_1415c5620_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c5620_value {
    unsigned char _pad_0[0xDF];
    char isDownloading;  // DF  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c5620_value) == 0xE0, "Struct_1415c5620_value layout");
}

namespace {
// Struct_1415c5620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5620_self {
    unsigned char _pad_0[0x68];
    long long unk68;  // 68
    unsigned char _pad_70[0x22];
    char unk92;  // 92
    unsigned char _pad_93[0x178];
    char unk20B;  // 20B
    unsigned char _pad_20C[0x4];
};
static_assert(sizeof(Struct_1415c5620_self) == 0x210, "Struct_1415c5620_self layout");
}
extern "C" long long I_detailsPage_StartDownload(Struct_1415c6540* self);

extern "C" long long sub_1415c5620(Struct_1415c6540* self /* src: GUESS (high) */) {
    Struct_1415c5620_value* value = (Struct_1415c5620_value*)self->marketplaceItem;  // src: GUESS (low) (pointer at +0x68, later reused as return value)
    if (!value->isDownloading) {
        value = (Struct_1415c5620_value*)I_detailsPage_StartDownload(self);  // src: GUESS (low)
        self->unk20B = 0;
        self->unk92 = 1;
    }
    return (long long)value;  // src: GUESS (low)
}
