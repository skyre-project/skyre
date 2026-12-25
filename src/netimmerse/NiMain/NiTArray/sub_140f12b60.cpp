// name: NiTArray<NiPointer<NiMetricsOutputModule>,NiTNewInterface<NiPointer<NiMetricsOutputModule> > >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiTArray<NiPointer<NiMetricsOutputModule>,NiTNewInterface<NiPointer<NiMetricsOutputModule> > >; the LE vtable of the class has the same number of slots and this function there)
// NiTArray<NiPointer<NiMetricsOutputModule>> deleting destructor: free buffer, optionally free object (0x18 bytes)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140f12b60_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f12b60_obj;

extern "C" char DAT_141a4dd50[];
extern "C" void dtor_140f131d0(void* p);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" void* sub_140f12b60(Opaque_140f12b60_obj* obj /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */) {
    clib::NiTArray<void>* slots = (clib::NiTArray<void>*)obj;  // slot 0 = vtable pointer, slot 1 = element buffer (src: GUESS (low))
    slots->__vftable = NiTArray_NiTNewInterface_NiPointer_NiMetricsOutputModule_vftable;
    char* buffer = (char*)slots->data;  // src: GUESS (medium)
    if (buffer) {
        unsigned long long* bufHeader = (unsigned long long*)(buffer - 8);  // count stored just before the elements  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(buffer, 8, *bufHeader, dtor_140f131d0);
        operator_delete_array_sized(bufHeader, 8 * *bufHeader + 8);
    }
    if (freeSelf & 1)
        operator_delete_sized(obj, 0x18);
    return obj;  // src: GUESS (low)
}
