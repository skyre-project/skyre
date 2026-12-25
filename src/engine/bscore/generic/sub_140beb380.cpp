// name: `anonymous namespace'::NullCallbackFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IAnimationSetCallbackFunctor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
#include "types/_A0xa6fe82f0__NullCallbackFunctor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14191c118[];
// IAnimationSetCallbackFunctor scalar deleting dtor
extern "C" _A0xa6fe82f0__NullCallbackFunctor* sub_140beb380(_A0xa6fe82f0__NullCallbackFunctor* self, char flags) {
    *((void**)self) = IAnimationSetCallbackFunctor_vftable;
    // bit 0 of flags requests delete: free the 8-byte object
    if (flags & 1)
        operator_delete_sized(self, 8);
    return self;
}
