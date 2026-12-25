// name: AbsorbEffect_RegisterStaticInit  // src: GUESS (confidence: medium) (thunk calls registration helper with index 4 and AbsorbEffect::Create as callback)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #4: sub_1405d0880(&flag @ 0x1432113f1, 4, callback sub_1405b9d90, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_1432113f1;
void AbsorbEffect_Instantiate(); void ValueModifierEffect_CheckTarget();
}
extern "C" void sub_1400921f0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_1432113f1, 4, AbsorbEffect_Instantiate, 0, ValueModifierEffect_CheckTarget);
}
