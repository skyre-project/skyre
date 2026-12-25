// name: GASArrayObject::GAS_ArrayReverse  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.663, 2 matched callees agree; declared void GASArrayObject::GAS_ArrayReverse(GASFnCall const &))
// Array.reverse() of ActionScript. The result is the array itself.
#include "gfx_array_object.h"
#include "gfx_character.h"

extern "C" void GASValue_SetAsObject(gfx::Value* value, void* object);  // 140d0d6d0: GASValue::SetAsObject

extern "C" void sub_140d67e10(const gfx::FunctionCall* call) {
    if (!GASFnCall_CheckThisPtr(call, gfx::kObjectArray)) {
        GASFnCall_ThisPtrError(call, "Array", nullptr, nullptr);
        return;
    }
    auto* self = (gfx::ArrayObject*)gfx::ObjectOfInterface(call->thisObject);
    self->hasOwnLength = false;
    for (long long first = 0, last = (int)self->elements.size - 1; first < last; ++first, --last) {
        auto** elements = (gfx::Value**)self->elements.items;
        gfx::Value* element = elements[first];
        elements[first] = elements[last];
        elements[last] = element;
    }
    GASValue_SetAsObject(call->result, self);
}
