// name: InitFormFactory_0x74  // src: GUESS (confidence: medium) (swaps factory global to concrete then interface vtable around a call with 0x74, returns interface)
// Sets factory global to ConcreteFormFactory vtable, calls sub_1401e2e40(0x74), then sets it to IFormFactory vtable and returns that address.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141833d98[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e370;

extern "C" void** sub_14174a0b0(void) {
    try {
        DAT_14207e370 = ConcreteFormFactory_BGSMusicTrackFormWrapper_116_vftable;
        IFormFactory_UnregisterFormFactory(0x74);
        DAT_14207e370 = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
