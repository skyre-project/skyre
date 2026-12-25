// name: InitModelReferenceEffectFactory  // src: GUESS (confidence: medium) (Installs the ConcreteTempEffectFactory<ModelReferenceEffect,9> vtable into a global, calls a registr)
// sub_141791f10: sets off_1420B4968 to ConcreteTempEffectFactory<ModelReferenceEffect,9> vtable, calls sub_1404a97c0(9), then sets it to ITempEffectFactory vtable and returns that.
#include "global_names.h"  // global names
extern "C" char DAT_1418f9210[];
extern "C" char DAT_1418d6780[];
extern "C" void* DAT_1420b4968;
extern "C" void ITempEffectFactory_UnregisterFactory(unsigned char);  // 1404a97c0

extern "C" void** sub_141791f10() {
    try {
        DAT_1420b4968 = (void*)ConcreteTempEffectFactory_ModelReferenceEffect_9_vftable;
        ITempEffectFactory_UnregisterFactory((unsigned char)9);
    } catch (...) {
        throw;
    }
    DAT_1420b4968 = (void*)ITempEffectFactory_vftable;
    return (void**)ITempEffectFactory_vftable;
}
