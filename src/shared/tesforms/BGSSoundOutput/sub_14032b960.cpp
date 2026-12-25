// name: ConcreteFormFactory<BGSSoundOutput,131>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSSoundOutput,131> -> IFormFactory into its object in this order (RTTI))
// sub_14032b960: ctor-style init; stores ConcreteFormFactory<BGSSoundOutput,131> vtable, calls sub_1401e2e40(0x83), then stores IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418355c8[];
extern "C" char DAT_1417df350[];

// The first slot is written twice: a concrete vtable, then the interface vtable.
extern "C" void** sub_14032b960(void** self /* src: GUESS (medium) */) {
    *self = ConcreteFormFactory_BGSSoundOutput_131_vftable;
    try {
        // Known as TESForm::ClearFormFactoryEntry, called with type id 0x83 (BGSSoundOutput).
        IFormFactory_UnregisterFormFactory(0x83);
    } catch (...) {
        throw;
    }
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
