// name: ConcreteFormFactory<BGSLocationRefType,5>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSLocationRefType,5> -> IFormFactory into its object in this order (RTTI))
// sub_14029e670: form-factory ctor, sets ConcreteFormFactory<BGSLocationRefType,5> vptr, calls sub_1401e2e40(5), then sets IFormFactory vptr.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14181d2e0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14029e670(void** self /* src: GUESS (high) */) {
    try {
        // concrete vptr first; the registration call may throw, so it sits inside the try
        *self = ConcreteFormFactory_BGSLocationRefType_5_vftable;
        IFormFactory_UnregisterFormFactory(5);
    } catch (...) {
        throw;
    }
    // interface vptr is installed only after registration succeeds
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
