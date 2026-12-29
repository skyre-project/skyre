// name: RegisterTESObjectWEAPFormFactory  // src: GUESS (confidence: medium) (swaps in a ConcreteFormFactory<TESObjectWEAP,41> vtable, calls registration with 0x29, restores base)
// Stores ConcreteFormFactory<TESObjectWEAP,41> vtable, calls sub_1401e2e40(0x29), restores IFormFactory vtable and returns it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207b380;
extern "C" char DAT_1418197c8[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_141747840() {
    try {
        g_ConcreteFormFactory_TESObjectWEAP_41 = (void*)ConcreteFormFactory_TESObjectWEAP_41_vftable;
        IFormFactory_UnregisterFormFactory(0x29);
        g_ConcreteFormFactory_TESObjectWEAP_41 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
