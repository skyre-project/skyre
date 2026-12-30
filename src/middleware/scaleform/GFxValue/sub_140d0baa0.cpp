// name: GASValue::GASValue  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GASValue::GASValue(GASFunctionRef const &))
// sub_140d0baa0 -- construct a type-8 (object/ref) value: copy ref from *src, bump its
// refcount (masked), clear +0x10, and chain-copy the secondary via sub_140d17890.
#include "types/GASValue.h"
#include "types/GFxValueTaggedSlot.h"
#include "types/GASFunctionRef.h"

namespace {
// Struct_140d0baa0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0baa0_o {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d0baa0_o) == 0x18, "Struct_140d0baa0_o layout");
}
extern "C" void GASFunctionRefBase_SetLocalFrame(GFxValueTaggedSlot*, void*, unsigned char);  // 140d17890
extern "C" unsigned char* sub_140d0baa0(GASValue* self, GASFunctionRef* src) {
    self->T = 8;
    GFxValueTaggedSlot* slot = (GFxValueTaggedSlot*)&self->payload;
    slot->type = 0;
    Struct_140d0baa0_o* o = (Struct_140d0baa0_o*)src->Function;
    *(void**)&slot->objectInterface = o;
    if (o) {
        o->refCount = (o->refCount + 1u) & 0x8fffffffu;
    }
    slot->value = 0;
    if (src->LocalFrame != nullptr) {
        GASFunctionRefBase_SetLocalFrame(slot, src->LocalFrame, src->Flags & 1);
    }
    return (unsigned char*)self;
}
