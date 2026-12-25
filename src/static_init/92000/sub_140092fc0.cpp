// name: ValueModifierEffect_Factory_Init  // src: GUESS (confidence: medium) (registers slot 0 with ValueModifierEffect factory sub_1405e6ea0 at startup)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #0: sub_1405d0880(&flag @ 0x1432119b2, 0, callback sub_1405e6ea0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_1432119b2;
void ValueModifierEffect_Instantiate(); void ValueModifierEffect_CheckTarget();
}
extern "C" void sub_140092fc0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_1432119b2, 0, ValueModifierEffect_Instantiate, 0, ValueModifierEffect_CheckTarget);
}
