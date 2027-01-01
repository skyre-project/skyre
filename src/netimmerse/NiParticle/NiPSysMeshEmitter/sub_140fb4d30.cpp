// name: NiTObjectArray<NiPointer>::AddFirstEmpty  // src: GUESS (confidence: high) (puts a pointer into the first free slot and grows the array when there is none)
// Puts an object into the first free slot of the array; gives back the slot, or FFFFFFFF for a null pointer.
#include "shared_empty_slots.h"
#include <new>
#include "ni_object_array.h"
#include "global_names.h"  // global names

using ObjectPointer = ni::Pointer<NiRefObject>;

extern "C" void NiTObjectArray_SetSize_b5360(void* array, unsigned capacity);  // 140fb5360: NiTObjectArray::SetSize

namespace {
__forceinline NiRefObject* EmptySlotOfThisType() {
    return EmptyAddSlot();
}

__forceinline void SetSlot(ni::ObjectArray<NiRefObject>* self, unsigned index, const ObjectPointer& value) {
    NiRefObject* const empty = EmptySlotOfThisType();
    if (index >= self->size) {
        self->size = (unsigned short)(index + 1);
        if (value.object != empty)
            ++self->count;
    } else if (value.object != empty) {
        if (self->data[index].object == empty)
            ++self->count;
    } else if (self->data[index].object != empty) {
        --self->count;
    }
    self->data[index] = value;
}
}

extern "C" unsigned sub_140fb4d30(ni::ObjectArray<NiRefObject>* self, const ObjectPointer* value) {
    if (!value->object)
        return ~0u;
    const unsigned short size = self->size;
    for (unsigned short slot = 0; slot < size; ++slot) {
        if (!self->data[slot].object) {
            self->data[slot] = *value;
            ++self->count;
            return slot;
        }
    }
    const unsigned index = size;
    if (index >= self->capacity)
        NiTObjectArray_SetSize_b5360(self, self->growBy + index);
    SetSlot(self, index, *value);
    return index;
}
