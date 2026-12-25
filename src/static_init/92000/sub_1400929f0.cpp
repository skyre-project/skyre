// name: NightEyeEffect_Init  // src: GUESS (confidence: medium) (registers slot 14 with callback sub_1405d8b60, which allocates a NightEyeEffect)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #14: sub_1405d0880(&flag @ 0x143211908, 14, callback sub_1405d8b60, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211908;
void NightEyeEffect_Instantiate(); void ActiveEffect_CheckTargetActorsOnly();
}
extern "C" void sub_1400929f0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211908, 14, NightEyeEffect_Instantiate, 0, ActiveEffect_CheckTargetActorsOnly);
}
