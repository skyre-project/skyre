// name: GASArrayObject::PushBack  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.606, 2 matched callees agree; declared void GASArrayObject::PushBack(GASValue const &))
// Adds a copy of the value at the end of the array.
#include "gfx_array_object.h"

extern "C" gfx::Value* GASValue_ctor_0b700(void* memory, const gfx::Value* other);  // 140d0b700: GASValue's copy constructor
extern "C" void GArrayDataBase_Reserve_6d440(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d6d440: Reserve

extern "C" void sub_140d6cd40(gfx::ArrayObject* self, const gfx::Value* value) {
    constexpr size_t kSizeOfValue = 0x20;
    constexpr int kStatId = 0x143;
    void* memory = gfx::Allocate(self, kSizeOfValue, kStatId);
    gfx::Value* copy = memory ? GASValue_ctor_0b700(memory, value) : nullptr;
    gfx::AppendItem(&self->elements, copy, GArrayDataBase_Reserve_6d440);
}
