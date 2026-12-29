// name: StaticInit_RegisterBookFormFactory  // src: GUESS (confidence: medium) (installs ConcreteFormFactory<TESObjectBOOK,27> vtable, calls registration with 0x1b, restores IFormF)
// sub_141746bd0: install ConcreteFormFactory<TESObjectBOOK,27> vtable, call sub_1401e2e40(0x1b), then install IFormFactory vtable and return it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207b058;
extern "C" char DAT_141816a60[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_141746bd0(void) {
    try {
        g_ConcreteFormFactory_TESObjectBOOK_27 = (void*)ConcreteFormFactory_TESObjectBOOK_27_vftable;
        IFormFactory_UnregisterFormFactory((unsigned char)0x1b);
        g_ConcreteFormFactory_TESObjectBOOK_27 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
