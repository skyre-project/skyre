// name: ConcreteTempEffectFactory<ReferenceEffect,8>::~ConcreteTempEffectFactory  // src: EXE (stores the vtables ConcreteTempEffectFactory<ReferenceEffect,8> -> ITempEffectFactory into its object in this order (RTTI))
#include "temp_effect_factory.h"

extern "C" char DAT_1418fa418[];  // ConcreteTempEffectFactory_ReferenceEffect_8_vftable

extern "C" void sub_1405dbd50(temp_effect_factory::Factory<8, ConcreteTempEffectFactory_ReferenceEffect_8_vftable>* self) noexcept {
    self->~Factory();
}
