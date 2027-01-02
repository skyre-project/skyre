// name: NiTArray<NiPointer<NiMetricsOutputModule>,NiTNewInterface<NiPointer<NiMetricsOutputModule> > >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiTArray<NiPointer<NiMetricsOutputModule>,NiTNewInterface<NiPointer<NiMetricsOutputModule> > >; the LE vtable of the class has the same number of slots and this function there)
// NiTArray<NiPointer<NiMetricsOutputModule>> deleting destructor: free buffer, optionally free object (0x18 bytes)
#include "types/_nested.h"
#include "skd_ints.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140f12b60_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f12b60_data;
extern "C" void* NiTArray_NiTNewInterface_NiPointer_NiMetricsOutputModule_vftable[];
extern "C" long long NiPointer_Release_131d0(void* smartPtr) throw(...);  // 140f131d0
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void*) throw(...);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long) throw(...);  // 1415a7f50
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c

extern "C" void* sub_140f12b60(clib::NiTArray<void>* self, unsigned flags) noexcept {
    self->__vftable = NiTArray_NiTNewInterface_NiPointer_NiMetricsOutputModule_vftable;
    Opaque_140f12b60_data* data = (Opaque_140f12b60_data*)self->data;  // src: GUESS (medium) element block pointer held at self+8
    if (data) {
        u64* hdr = (u64*)data - 1;  // src: GUESS (medium) count header qword just before data [retyped hdr -> u64*: GUESS (confidence: low), read off the code]
        CRT_EHVectorDestructorIterator(data, 8, *hdr, (void*)&NiPointer_Release_131d0);
        operator_delete_array_sized(hdr, *hdr * 8 + 8);
    }
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;
}
