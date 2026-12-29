// name: InitTESClassFormFactory  // src: GUESS (confidence: medium) (swaps global factory vtable to ConcreteFormFactory<TESClass,10>, registers form type 10, restores IF)
// Sets off_14209C618 to ConcreteFormFactory<TESClass,10> vtable, calls sub_1401e2e40(10), resets to IFormFactory vtable, returns it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14209c618;
extern "C" char DAT_14185b250[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_14174b890(void) {
    try {
        g_ConcreteFormFactory_TESClass_10 = (void*)ConcreteFormFactory_TESClass_10_vftable;
        IFormFactory_UnregisterFormFactory(0xA);
        g_ConcreteFormFactory_TESClass_10 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
