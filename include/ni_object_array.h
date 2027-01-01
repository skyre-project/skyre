// ni_object_array.h -- NiPointer, and the 16-bit-indexed NiTObjectArray of NiPointers.
#pragma once
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "ni_pointer.h"

extern "C" void NiTArray_NiPointer_NiTNewInterface_SetSize(void* array, unsigned capacity);  // 1402d6180: NiTObjectArray::SetSize

namespace ni {

// src: FO4_PDB (NiTObjectArray); the same layout as clib::NiTArray
template <class T> struct ObjectArray {
    const void* vtbl;                   // 00
    Pointer<T>* data;                   // 08
    unsigned short capacity;            // 10
    unsigned short size;                // 12  one past the last slot in use
    unsigned short count;               // 14  slots that hold an object
    unsigned short growBy;              // 16
};
static_assert(sizeof(ObjectArray<NiRefObject>) == 0x18, "ObjectArray layout");

// the empty pointer that marks a free slot; a static of the one function, shared by every place it was inlined into
__forceinline NiRefObject* EmptySlot()
{
    static Pointer<NiRefObject> empty;
    return empty.object;
}

template <class T> static __forceinline void SetAt(ObjectArray<T>& array, unsigned index, const Pointer<T>& value)
{
    NiRefObject* const empty = EmptySlot();
    if (index >= array.size) {
        array.size = (unsigned short)(index + 1);
        if (value.object != empty)
            ++array.count;
    } else if (value.object != empty) {
        if (array.data[index].object == empty)
            ++array.count;
    } else if (array.data[index].object != empty) {
        --array.count;
    }
    array.data[index] = value;
}

// appends, and grows the array when it is full
template <class T> static __forceinline void Add(ObjectArray<T>& array, const Pointer<T>& value)
{
    const unsigned index = array.size;
    if (index >= array.capacity)
        NiTArray_NiPointer_NiTNewInterface_SetSize(&array, index + array.growBy);
    SetAt(array, index, value);
}

}  // namespace ni
