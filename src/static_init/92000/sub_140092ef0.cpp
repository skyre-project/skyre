// name: StaticInit_Entry24  // src: GUESS (confidence: low) (compiler static-init thunk; calls registrar sub_1405d0880 with index 24 and callbacks)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #24: sub_1405d0880(&flag @ 0x1432119a1, 24, callback sub_1405e5380, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_1432119a1;
void TargetValueModifierEffect_Instantiate(); void TurnUndeadEffect_CheckTarget();
}
extern "C" void sub_140092ef0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_1432119a1, 24, TargetValueModifierEffect_Instantiate, 0, TurnUndeadEffect_CheckTarget);
}
