// name: InitTESObjectARMAFormFactory  // src: GUESS (confidence: medium) (swaps the form factory global to the ARMA concrete factory vtable, calls registration with type 0x66)
// sub_1417467b0: set factory global to ConcreteFormFactory<TESObjectARMA,102> vtable, call sub_1401e2e40(0x66), reset to IFormFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207af48;
extern "C" char DAT_141815a40[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_1417467b0() {
    try {
        DAT_14207af48 = ConcreteFormFactory_TESObjectARMA_102_vftable;
        IFormFactory_UnregisterFormFactory(0x66);
        DAT_14207af48 = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
