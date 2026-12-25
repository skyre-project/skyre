// name: StaticInitializer_34  // src: GUESS (confidence: medium) (compiler-generated thunk passing &flag, index 34, and callbacks to a registration function)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #34: sub_1405d0880(&flag @ 0x14321191a, 34, callback sub_1405d9f60, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_14321191a;
void PeakValueModifierEffect_Instantiate(); void ValueModifierEffect_CheckTarget();
}
extern "C" void sub_140092a80()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_14321191a, 34, PeakValueModifierEffect_Instantiate, 0, ValueModifierEffect_CheckTarget);
}
