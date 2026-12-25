// name: GASArrayObject::PushBack  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.607, 1 matched callees agree; declared void GASArrayObject::PushBack(void))
// Adds an empty place to ActionScript's array.
#include "gfx_array.h"
#include "gfx_fn_call.h"

namespace {
struct ArrayObject {  // GASArrayObject
    char unk00[0x70];                   // 00
    gfx::ArrayData elements;            // 70  of GASValue*
};
static_assert(offsetof(ArrayObject, elements) == 0x70, "GASArrayObject layout");
}  // namespace

extern "C" void GArrayDataBase_Reserve_6d440(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d6d440: Reserve

extern "C" void sub_140d6cdf0(ArrayObject* self) {
    gfx::Value* none = nullptr;
    gfx::AppendItem(&self->elements, none, GArrayDataBase_Reserve_6d440);
}
