// name: NiTArray<NiPointer<BSTriShape>,NiTNewInterface<NiPointer<BSTriShape> > >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<NiPointer<BSTriShape>,NiTNewInterface<NiPointer<BSTriShape> > >::`scalar deleting destructor', vtable sim 0.60)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a65d58[];
extern "C" long long NiPointerRelease_b5fc0(void* p);  // 1402b5fc0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" void* sub_140fb4a10(clib::NiTArray<void>* self /* src: GUESS (high) */, char freeSelf /* src: GUESS (medium) (bit 0 gates free of this) */) {
    self->__vftable = NiTArray_NiPointer_BSTriShape_NiTNewInterface_NiPointer_BSTriShape_vftable;
    char* dataPtr = (char*)self->data;  // src: GUESS (medium) (data pointer at +8)
    if (dataPtr) {
        // element count is stored just before the element data
        unsigned long long* arrayHeader = (unsigned long long*)(dataPtr - 8);  // src: GUESS (medium) (element count stored before data)
        CRT_EHVectorDestructorIterator(dataPtr, 8, *(unsigned long long*)(dataPtr - 8), (void (*)(void*))NiPointerRelease_b5fc0);
        operator_delete_array_sized(arrayHeader, 8 * *arrayHeader + 8);
    }
    if (freeSelf & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 0x18);
    return self;  // src: GUESS (low)
}
