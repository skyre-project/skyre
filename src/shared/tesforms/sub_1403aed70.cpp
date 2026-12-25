// name: ConcreteFormFactory<BGSVoiceType,98>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSVoiceType,98> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSVoiceType,98> ctor: set vptr, register type 0x62, reset vptr to IFormFactory.
#include "global_names.h"  // global names
extern "C" char DAT_141859da0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_1403aed70(void** self) {
    *self = ConcreteFormFactory_BGSVoiceType_98_vftable;
    try {
        IFormFactory_UnregisterFormFactory(0x62u);
    } catch (...) {
        throw;
    }
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
