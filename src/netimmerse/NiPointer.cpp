// NiPointer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPointer.h
#include "types/NiPointer.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiPointer_BSShaderAccumulator_dtor(void* p);  // 140202350

// sub_1414ed2b0  name: NiPointer::~NiPointer  // src: GUESS (confidence: medium) (deleting dtor; releases refcount at obj+8, destroys via vtable slot 1 on last ref, optional array fo)
// Deleting/vector destructor for a counted array-of-refcounted-pointers wrapper (flags: 2=array dtor, 1=free).
void* NiPointer::Destruct_1414ed2b0(char flags /* src: GUESS (high) */) {
    SKD_FN(1414ed2b0);
    void** arr /* src: GUESS (high) */ = (void**)this;
    // Array form: element count is stored in the slot just before the data pointer.
    if (flags & 2) {
        CRT_EHVectorDestructorIterator(arr, 8, (unsigned long long)arr[-1], (void (*)(void*))NiPointer_BSShaderAccumulator_dtor);  // src: GUESS (low)
        if (flags & 1)
            operator_delete_array_sized(arr - 1,
                                        8ULL * (unsigned long long)arr[-1] + 8);
        return arr - 1;
    }
    NiRefObject* obj = (NiRefObject*)arr[0];  // src: GUESS (medium)
    // Release the held refcounted object; the last reference destroys it.
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        obj->DeleteThis();
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(arr, 0x8);
    return arr;  // src: GUESS (low)
}
