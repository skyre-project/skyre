// ni_object_array_slots.h -- adding to a NiTObjectArray of NiPointers, for the types of object whose array has its own empty
// pointer (ni_object_array.h has the one most arrays use).
// src: GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include <new>
#include "ni_object_array.h"

extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac: _Init_thread_footer
extern "C" int crt_atexit(void (*function)());  // 1415a7930: atexit
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace ni {

// The empty pointer that marks a free slot; retail makes it at the first use, one for each type of array.
__forceinline NiRefObject* EmptySlot(int& guard, NiRefObject*& empty, void (*destructor)()) {
    if (guard > _Init_thread_epoch) {
        crt_Init_thread_header(&guard);
        if (guard == -1) {
            empty = nullptr;
            crt_atexit(destructor);
            crt_Init_thread_footer(&guard);
        }
    }
    return empty;
}

template <class T> __forceinline void SetAt(ObjectArray<T>& array, unsigned index, const Pointer<T>& value, const NiRefObject* empty) {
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

template <class T> __forceinline void Clear(ObjectArray<T>& array) {
    for (unsigned short i = 0; i < array.size; ++i)
        if (array.data[i].object)
            array.data[i] = Pointer<T>();
    array.size = 0;
    array.count = 0;
}

}  // namespace ni
