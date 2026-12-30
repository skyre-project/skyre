// name: NiTObjectArray<NiPointer>::AddFirstEmpty  // src: GUESS (confidence: high) (puts a pointer into the first free slot and grows the array when there is none)
// Puts an object into the first free slot of the array; gives back the slot, or FFFFFFFF for a null pointer.
#include <new>
#include "ni_object_array.h"
#include "global_names.h"  // global names

using ObjectPointer = ni::Pointer<NiRefObject>;

extern "C" void NiTObjectArray_SetSize_b5360(void* array, unsigned capacity);  // 140fb5360: NiTObjectArray::SetSize
extern "C" void ReleaseStaticRefCountedObject_b2170();  // 1417b2170: the destructor of the empty pointer below
extern "C" NiRefObject* DAT_14331f418;  // the empty pointer that marks a free slot, a function-local static
extern "C" int DAT_14331f420;  // its guard

namespace {
__forceinline NiRefObject*& EmptySlotOfThisType() {
    if (NiTObjectArray_NiPointer_AddFirstEmpty_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&NiTObjectArray_NiPointer_AddFirstEmpty_guard);
        if (NiTObjectArray_NiPointer_AddFirstEmpty_guard == -1) {
            g_pNiRefObject_3 = nullptr;
            crt_atexit(ReleaseStaticRefCountedObject_b2170);
            crt_Init_thread_footer(&NiTObjectArray_NiPointer_AddFirstEmpty_guard);
        }
    }
    return g_pNiRefObject_3;
}

__forceinline void SetSlot(ni::ObjectArray<NiRefObject>* self, unsigned index, const ObjectPointer& value) {
    NiRefObject* const& empty = EmptySlotOfThisType();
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
