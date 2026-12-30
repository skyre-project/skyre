// name: GFxDrawTextImpl::GetRendererFloat  // src: SCALEFORM_SDK (slot 38 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
// sub_141182660: returns the float at +8 of the record pointed to by the object's +0x68 member, or 0.0 when that pointer is null.
#include "types/GFxDrawTextImpl.h"

namespace {
// Struct_141182660_record: the record at +0x68 of the object; src: SHAPE (a view, class not known)
struct Struct_141182660_record {
    unsigned char _pad_0[0x8];
    float unk8;  // 08
    unsigned char _pad_c[0x4];
};
static_assert(sizeof(Struct_141182660_record) == 0x10, "Struct_141182660_record layout");

// Struct_141182660_self: the fields this function uses of its object (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_141182660_self {
    unsigned char _pad_0[0x68];
    Struct_141182660_record* unk68;  // 68
};
static_assert(sizeof(Struct_141182660_self) == 0x70, "Struct_141182660_self layout");
}

extern "C" float sub_141182660(GFxDrawTextImpl* self /* src: GUESS (high) */) {
    Struct_141182660_record* record = (Struct_141182660_record*)self->userRendererData;
    if (record)
        return record->unk8;
    return 0.0f;
}
