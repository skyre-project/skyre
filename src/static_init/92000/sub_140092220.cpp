// name: StaticInit_RegisterAccumulatingValueModifierEffect_Archetype32  // src: GUESS (confidence: high) (registers effect archetype 32: created by AccumulatingValueModifierEffect::Create, checked by ValueModifierEffect::CheckTarget)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #32: sub_1405d0880(&flag @ 0x1432113f2, 32, callback sub_1405ba180, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_1432113f2;
void AccumulatingValueModifierEffect_Create(); void ValueModifierEffect_CheckTarget();
}
extern "C" void sub_140092220()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_1432113f2, 32, AccumulatingValueModifierEffect_Create, 0, ValueModifierEffect_CheckTarget);
}
