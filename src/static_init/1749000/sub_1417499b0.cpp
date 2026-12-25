// name: RegisterBGSCameraPathFormFactory  // src: GUESS (confidence: medium) (swaps the factory vtable at off_14207BE40, calls registrar with type 0x61 97, restores IFormFactory )
// Sets off_14207BE40 to ConcreteFormFactory<BGSCameraPath,97> vtable, calls sub_1401e2e40(0x61), restores IFormFactory vtable and returns it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14182c898[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207be40;

extern "C" void** sub_1417499b0() {
    try {
        DAT_14207be40 = (void*)ConcreteFormFactory_BGSCameraPath_97_vftable;
        IFormFactory_UnregisterFormFactory(0x61);
        DAT_14207be40 = (void*)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
