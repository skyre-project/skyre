// name: RegisterBGSSoundOutputFormFactory  // src: GUESS (confidence: medium) (installs BGSSoundOutput factory vtable, calls sub_1401e2e40 with type 0x83, then restores IFormFacto)
// sub_14174a270: static-init thunk; installs ConcreteFormFactory<BGSSoundOutput,131> vtable, calls sub_1401e2e40(0x83), then installs IFormFactory vtable and returns it.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418355c8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e3e0;

extern "C" void** sub_14174a270() {
    try {
        g_ConcreteFormFactory_BGSSoundOutput_131 = (void*)ConcreteFormFactory_BGSSoundOutput_131_vftable;
        IFormFactory_UnregisterFormFactory(0x83u);
        g_ConcreteFormFactory_BGSSoundOutput_131 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
