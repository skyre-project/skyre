// name: BGSLocation_RegisterFactory  // src: GUESS (confidence: medium) (installs BGSLocation factory vtable into global, calls registrar with 0x68 index, restores IFormFact)
// Sets DAT_14207b748 to BGSLocation factory vtable, calls sub_1401e2e40(0x68), then resets it to IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14181ca70[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b748;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void* sub_141747ec0(void) {
    try {
        g_ConcreteFormFactory_BGSLocation_104 = (void*)ConcreteFormFactory_BGSLocation_104_vftable;
        IFormFactory_UnregisterFormFactory((unsigned char)0x68);
        g_ConcreteFormFactory_BGSLocation_104 = (void*)IFormFactory_vftable;
        return (void*)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
