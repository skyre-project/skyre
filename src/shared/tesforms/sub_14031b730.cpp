// name: ConcreteFormFactory<BGSColorForm,133>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSColorForm,133> -> IFormFactory into its object in this order (RTTI))
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_14182db20[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
// Likely a constructor: writes a base vtable, runs a base init call, then writes the final vtable.
// sub_1401e2e40 is TESForm::ClearFormFactoryEntry (known name, comment only).
extern "C" void** sub_14031b730(void** self) {
    try {
        *self = ConcreteFormFactory_BGSColorForm_133_vftable;
        IFormFactory_UnregisterFormFactory(0x85);
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
