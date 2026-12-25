// name: NiTLargeArray<BSFixedString>::~NiTLargeArray  // src: GUESS (confidence: high) (dtor comment in file)
// NiTLargeArray<BSFixedString> dtor: reset vtable, destroy elements, free buffer (count at data-8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a470e8[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c: CRT_EHVectorDestructorIterator
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" void** sub_140ee8ae0(clib::NiTLargeArray<void>* self /* src: GUESS (high) */) {
    void** vtbl;  // src: GUESS (medium) (value loaded from DAT_141a470e8, stored into self)
    try {
        vtbl = (void**)NiTLargeArray_BSFixedString_NiTNewInterface_BSFixedString_vftable;
        self->__vftable = NiTLargeArray_BSFixedString_NiTNewInterface_BSFixedString_vftable;
        char* buffer = (char*)self->data;  // src: GUESS (medium) (element buffer pointer at self+8)
        if (buffer) {
            // element count is stored 8 bytes before the buffer
            void** allocHeader = (void**)(buffer - 8);  // src: GUESS (medium) (points at count word)
            CRT_EHVectorDestructorIterator(buffer, 8, *(unsigned long long*)(buffer - 8), (void (*)(void*))BSFixedString_Release);
            return ((void** (*)(void*, unsigned long long))operator_delete_array_sized)(allocHeader, 8ULL * *(unsigned long long*)allocHeader + 8);
        }
        return vtbl;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
