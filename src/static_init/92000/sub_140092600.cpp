// name: StaticInit_RegisterDualValueModifierEffect_Archetype5  // src: GUESS (confidence: high) (registers effect archetype 5: created by DualValueModifierEffect::Create, checked by ValueModifierEffect::CheckTarget)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #5: sub_1405d0880(&flag @ 0x143211435, 5, callback sub_1405c69e0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211435;
void DualValueModifierEffect_Create(); void ValueModifierEffect_CheckTarget();
}
extern "C" void sub_140092600()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211435, 5, DualValueModifierEffect_Create, 0, ValueModifierEffect_CheckTarget);
}
