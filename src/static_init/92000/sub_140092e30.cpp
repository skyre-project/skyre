// name: StaticInit_RegisterCreateActiveEffect_Archetype6  // src: GUESS (confidence: high) (registers effect archetype 6: created by CreateActiveEffect, checked by TargetValueModifierEffect::CheckTarget)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #6: sub_1405d0880(&flag @ 0x1432119a3, 6, callback sub_1405e5380, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_1432119a3;
void TargetValueModifierEffect_Instantiate(); void TargetValueModifierEffect_CheckTarget();
}
extern "C" void sub_140092e30()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_1432119a3, 6, TargetValueModifierEffect_Instantiate, 0, TargetValueModifierEffect_CheckTarget);
}
