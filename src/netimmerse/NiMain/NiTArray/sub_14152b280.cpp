// name: NiTArray<NiPointer<NiTexture>>::~NiTArray  // src: GUESS (confidence: medium) (vtable reset, element dtor loop, buffer free)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size) throw(...);  // 1415a7f50
extern "C" long long NiPointer_Release_b29d0(void*);  // 1401b29d0
extern "C" char DAT_141b409f8[];

// NiTArray<NiPointer<NiTexture>> destructor: reset vtable, destroy elements, free buffer.
extern "C" void** sub_14152b280(clib::NiTArray<void>* self /* src: GUESS (high) */) noexcept {
    void** vtblPtr = (void**)NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_vftable;  // src: GUESS (medium) vtable pointer returned to caller
    self->__vftable = NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_vftable;
    char* elements = (char*)self->data;  // src: GUESS (medium) element buffer, header sits 8 bytes before it
    if (elements) {
        unsigned long long* allocHeader = (unsigned long long*)(elements - 8);  // src: GUESS (medium) element count stored in header
        CRT_EHVectorDestructorIterator(elements, 8, *allocHeader, (void (*)(void*))NiPointer_Release_b29d0);
        return (void**)((void* (*)(void*, unsigned long long))operator_delete_array_sized)(allocHeader, 8 * *allocHeader + 8);
    }
    return vtblPtr;  // src: GUESS (low)
}
