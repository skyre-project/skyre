// name: StaticInit_RegisterCreateActiveEffect_Archetype42  // src: GUESS (confidence: high) (registers effect archetype 42: created by CreateActiveEffect, checked by TargetValueModifierEffect::CheckTarget)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #42: sub_1405d0880(&flag @ 0x1432119a5, 42, callback sub_1405e5380, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_1432119a5;
void TargetValueModifierEffect_Instantiate(); void TargetValueModifierEffect_CheckTarget();
}
extern "C" void sub_140092e00()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_1432119a5, 42, TargetValueModifierEffect_Instantiate, 0, TargetValueModifierEffect_CheckTarget);
}
