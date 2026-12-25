// ni_object_array.h -- NiPointer, and the 16-bit-indexed NiTObjectArray of NiPointers.
#pragma once
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/_nested.h"

extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac: _Init_thread_footer
extern "C" int crt_atexit(void (*function)());  // 1415a7930: atexit
extern "C" void ReleaseGlobalRefObject_b1d80();  // 1417b1d80: the destructor of the empty pointer below
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetSize(void* array, unsigned capacity);  // 1402d6180: NiTObjectArray::SetSize
extern "C" NiRefObject* DAT_14331c4d8;                // the empty pointer that marks a free slot, a function-local static
extern "C" int DAT_14331c4e0;                         // its guard
extern "C" __declspec(thread) int boot_tls2a08;       // _Init_thread_epoch

namespace ni {

// src: FO4_PDB (NiPointer)
template <class T> struct Pointer {
    T* object;

    __forceinline Pointer(T* object_ = nullptr) : object(object_) { AddReference(); }
    __forceinline Pointer(const Pointer& other) : object(other.object) { AddReference(); }
    __forceinline ~Pointer() { Release(object); }
    __forceinline Pointer& operator=(const Pointer& other)
    {
        T* const previous = object;
        if (previous != other.object) {
            object = other.object;
            AddReference();
            Release(previous);
        }
        return *this;
    }

private:
    __forceinline void AddReference()
    {
        if (object)
            _InterlockedIncrement((volatile long*)&object->_refCount);
    }
    static __forceinline void Release(T* object)
    {
        if (object && _InterlockedDecrement((volatile long*)&object->_refCount) == 0)
            object->DeleteThis();
    }
};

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

static __forceinline NiRefObject* EmptySlot()
{
    if (DAT_14331c4e0 > boot_tls2a08) {
        crt_Init_thread_header(&DAT_14331c4e0);
        if (DAT_14331c4e0 == -1) {
            DAT_14331c4d8 = nullptr;
            crt_atexit(ReleaseGlobalRefObject_b1d80);
            crt_Init_thread_footer(&DAT_14331c4e0);
        }
    }
    return DAT_14331c4d8;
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
