// name: ConcreteFormFactory_TESLoadScreen::~ConcreteFormFactory  // src: GUESS (confidence: medium) (resets vtable to the concrete factory, calls sub_1401e2e400x51, then restores the IFormFactory vtabl)
// sub_1403417a0: ConcreteFormFactory<TESLoadScreen,81> teardown thunk; resets vtable, calls sub_1401e2e40(0x51), sets IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14183a2a8[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_1403417a0(void** factory /* src: GUESS (medium) */) {
    try {
        *factory = ConcreteFormFactory_TESLoadScreen_81_vftable;
        IFormFactory_UnregisterFormFactory(0x51);  // TESForm::ClearFormFactoryEntry(0x51)
    } catch (...) {
        throw;
    }
    *factory = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
