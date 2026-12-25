// name: _StaticInit_Entry38  // src: GUESS (confidence: low) (single call registering index 38 with callbacks; compiler-generated static-init thunk pattern)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #38: sub_1405d0880(&flag @ 0x1432119a2, 38, callback sub_1405e5380, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_1432119a2;
void TargetValueModifierEffect_Instantiate(); void TargetValueModifierEffect_CheckTarget();
}
extern "C" void sub_140092ec0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_1432119a2, 38, TargetValueModifierEffect_Instantiate, 0, TargetValueModifierEffect_CheckTarget);
}
