// name: InitReferenceEffectTempEffectFactory  // src: GUESS (confidence: low) (static-init thunk swaps a global vtable to ConcreteTempEffectFactory<ReferenceEffect,8>, calls sub_1)
// Static-init thunk: swaps off_1420B49A0 to ConcreteTempEffectFactory<ReferenceEffect,8> vtable, calls sub_1404a97c0(8), then sets ITempEffectFactory vtable and returns it.
#include "global_names.h"  // global names
extern "C" void ITempEffectFactory_UnregisterFactory(unsigned char) throw(...);  // 1404a97c0
extern "C" char DAT_1418fa418[];
extern "C" char DAT_1418d6780[];
extern "C" void* DAT_1420b49a0;

#include "static_temp_effect_factory.h"

extern "C" void sub_141791f70() {
    StaticTempEffectFactory<8>* factory = (StaticTempEffectFactory<8>*)&g_ConcreteTempEffectFactory_ReferenceEffect_8;
    factory->vtbl = ConcreteTempEffectFactory_ReferenceEffect_8_vftable;
    factory->~StaticTempEffectFactory();
}
