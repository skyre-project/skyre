// name: CureEffect_RegisterStaticInit  // src: GUESS (confidence: medium) (single call registering index 27 with callee CureEffect::Create; static-init thunk)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #27: sub_1405d0880(&flag @ 0x143211420, 27, callback sub_1405c52b0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211420;
void CureEffect_Create_c52b0(); void ActiveEffect_CheckTargetActorsOnly();
}
extern "C" void sub_140092480()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211420, 27, CureEffect_Create_c52b0, 0, ActiveEffect_CheckTargetActorsOnly);
}
