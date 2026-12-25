// name: StaticInit_RegisterValueAndConditionsEffect_Archetype31  // src: GUESS (confidence: high) (registers effect archetype 31: created by ValueAndConditionsEffect::Create, checked by ValueModifierEffect::CheckTarget)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #31: sub_1405d0880(&flag @ 0x1432119b1, 31, callback sub_1405e6b60, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_1432119b1;
void ValueAndConditionsEffect_Create(); void ValueModifierEffect_CheckTarget();
}
extern "C" void sub_140092f90()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_1432119b1, 31, ValueAndConditionsEffect_Create, 0, ValueModifierEffect_CheckTarget);
}
