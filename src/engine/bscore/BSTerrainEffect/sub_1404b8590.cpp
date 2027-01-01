// name: ConcreteTempEffectFactory<BSTerrainEffect,0>::~ConcreteTempEffectFactory  // src: EXE (stores the vtables ConcreteTempEffectFactory<BSTerrainEffect,0> -> ITempEffectFactory into its object in this order (RTTI))
#include "temp_effect_factory.h"

extern "C" char DAT_1418d8468[];  // ConcreteTempEffectFactory_BSTerrainEffect_0_vftable

extern "C" void sub_1404b8590(temp_effect_factory::Factory<0, ConcreteTempEffectFactory_BSTerrainEffect_0_vftable>* self) noexcept {
    self->~Factory();
}
