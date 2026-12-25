// name: RegisterStaticInitializer_29  // src: GUESS (confidence: low) (single call registering index 29 with a flag address and callbacks; compiler-generated static-init t)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #29: sub_1405d0880(&flag @ 0x143211422, 29, callback sub_1405c5490, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211422;
void CureEffect_Create_c5490(); void ActiveEffect_CheckTargetActorsOnly();
}
extern "C" void sub_1400924b0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211422, 29, CureEffect_Create_c5490, 0, ActiveEffect_CheckTargetActorsOnly);
}
