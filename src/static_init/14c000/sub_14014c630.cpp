// name: ConcreteFormFactory_EffectSetting_18::ConcreteFormFactory  // src: GUESS (confidence: medium) (sets vptr, calls sub_1401e2e400x18-slot index, resets vptr to IFormFactory base; constructor shape)
// ConcreteFormFactory<EffectSetting,18> ctor: set vptr, call sub_1401e2e40(0x12), reset vptr to IFormFactory.
#include "types/ConcreteFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1417e1080[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_14014c630(ConcreteFormFactory* self) {
    try {
        *((void**)self) = ConcreteFormFactory_EffectSetting_18_vftable;
        IFormFactory_UnregisterFormFactory(0x12);
        *((void**)self) = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
