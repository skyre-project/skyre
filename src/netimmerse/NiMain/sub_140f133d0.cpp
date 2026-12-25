// name: NiTObjectArray<NiPointer>::RemoveAtAndFill  // src: GUESS (confidence: high) (takes an element out and moves the last one into its place; sub_140f12ed0 calls it on a global array)
// Takes an element out of the array and gives it back; the last element moves into the gap.
#include <new>
#include "ni_object_array.h"

using ObjectPointer = ni::Pointer<NiRefObject>;

extern "C" ObjectPointer* sub_140f133d0(ni::ObjectArray<NiRefObject>* self, ObjectPointer* removed, unsigned index) {
    if (index >= self->size) {
        ::new ((void*)removed) ObjectPointer();
        return removed;
    }
    --self->size;
    const ObjectPointer object = self->data[index];
    self->data[index] = self->data[self->size];
    self->data[self->size] = ObjectPointer();
    if (object.object)
        --self->count;
    ::new ((void*)removed) ObjectPointer(object);
    return removed;
}
