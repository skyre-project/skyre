// name: ReanimateEffect_Init  // src: GUESS (confidence: medium) (registers index 22 with callback sub_1405dae00, which constructs a ReanimateEffect)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #22: sub_1405d0880(&flag @ 0x14321191b, 22, callback sub_1405dae00, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_14321191b;
void ReanimateEffect_ctor(); void ReanimateEffect_CheckTarget();
}
extern "C" void sub_140092ab0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_14321191b, 22, ReanimateEffect_ctor, 0, ReanimateEffect_CheckTarget);
}
