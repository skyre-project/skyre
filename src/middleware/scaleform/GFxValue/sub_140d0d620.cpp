// name: GASValue::SetAsCharacterHandle  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASValue::SetAsCharacterHandle(GFxCharacterHandle *))
// sub_140d0d620: if self is not tagged 7 or self->ptr != p, release via sub_140d0cd70, set tag=7 and ptr=p, and AddRef p if non-null.
#include "types/GASValue.h"

namespace {
// Struct_140d0d620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0d620_self {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d0d620_self) == 0x10, "Struct_140d0d620_self layout");
}
extern "C" void GASValue_DropRefs(GASValue* self);

extern "C" void sub_140d0d620(GASValue* self, int* p) {
    if (self->T != 7 || (int*)self->payload != p) {
        GASValue_DropRefs(self);
        self->T = 7;
        self->payload = p;
        if (p)
            ++*p;
    }
}
