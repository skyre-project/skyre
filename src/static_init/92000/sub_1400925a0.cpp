// name: DisguiseEffect_Registration_Init  // src: GUESS (confidence: medium) (registers entry 44 with callback sub_1405c5f80, which allocates a DisguiseEffect; no named global)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #44: sub_1405d0880(&flag @ 0x143211433, 44, callback sub_1405c5f80, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211433;
void DisguiseEffect_Instantiate(); void DisguiseEffect_CheckTarget();
}
extern "C" void sub_1400925a0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211433, 44, DisguiseEffect_Instantiate, 0, DisguiseEffect_CheckTarget);
}
