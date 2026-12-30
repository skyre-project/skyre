// name: GASValue::SetAsResolveHandler  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875, 2 matched callees agree; declared void GASValue::SetAsResolveHandler(GASFunctionRefBase const &))
// sub_140d0d9c0: initializes an object of type 0xC from a descriptor
#include "types/GASValue.h"
#include "types/GFxValueTaggedSlot.h"
#include "types/Struct_140d0d9c0.h"
#include "types/GASFunctionRefBase.h"
#include <stdint.h>
// Opaque_140d0d9c0_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d0d9c0_v6;

extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFunctionRefBase_SetLocalFrame(GFxValueTaggedSlot* v, char* ref, char weak);  // 140d17890

extern "C" void sub_140d0d9c0(GASValue* self, GASFunctionRefBase* func) {
    GASValue_DropRefs(self);
    self->T = 0xC;
    GFxValueTaggedSlot* sub = (GFxValueTaggedSlot*)&self->payload;
    sub->type = 0;
    Struct_140d0d9c0* function = (Struct_140d0d9c0*)func->Function;
    sub->objectInterface = (uint64_t)function;
    if (function) {
        function->refCount = (function->refCount + 1) & 0x8FFFFFFFu;
    }
    sub->value = 0;
    Opaque_140d0d9c0_v6* localFrame = (Opaque_140d0d9c0_v6*)func->LocalFrame;
    if (localFrame) {
        GASFunctionRefBase_SetLocalFrame(sub, (char*)localFrame, func->Flags & 1);
    }
}
