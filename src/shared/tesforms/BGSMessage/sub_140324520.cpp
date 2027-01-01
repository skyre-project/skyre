// name: ConcreteFormFactory<BGSMessage,105>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMessage,105> -> IFormFactory into its object in this order (RTTI))
// sub_140324520: ConcreteFormFactory<BGSMessage,105> ctor -- set vptr, register type 0x69, set IFormFactory vptr.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141832ff8[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_140324520(void** self) noexcept {
    try {
        self[0] = ConcreteFormFactory_BGSMessage_105_vftable;
        // registers form type 0x69 (BGSMessage) with the factory table (TESForm::ClearFormFactoryEntry)
        IFormFactory_UnregisterFormFactory(0x69);
        self[0] = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
