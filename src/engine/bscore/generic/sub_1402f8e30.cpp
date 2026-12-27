// name: `anonymous namespace'::AddExtraMissingRefIDFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of TESObjectREFRDef::ILinkedReferenceFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1402f8e30: ILinkedReferenceFunctor ctor/scalar-dtor; set vptr, optional free when bit0 of flags set, return this
#include "types/_A0x7816fe07__AddExtraMissingRefIDFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141827098[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

extern "C" _A0x7816fe07__AddExtraMissingRefIDFunctor* sub_1402f8e30(_A0x7816fe07__AddExtraMissingRefIDFunctor* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    // install the ILinkedReferenceFunctor vtable (DAT_141827098 is its address)
    *((void**)self) = TESObjectREFRDef_ILinkedReferenceFunctor_vftable;
    // bit0 set means the object was heap-allocated and must be freed
    if ((flags & 1) != 0)
        operator_delete_sized((void**)self, 0x10);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
