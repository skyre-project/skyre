// name: CureEffect_Init  // src: GUESS (confidence: medium) (registers slot 28 with CureEffect factory callback sub_1405c53a0 and validator sub_1405bad70)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #28: sub_1405d0880(&flag @ 0x143211421, 28, callback sub_1405c53a0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211421;
void CureEffect_Create_c53a0(); void ActiveEffect_CheckTargetActorsOnly();
}
extern "C" void sub_140092420()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211421, 28, CureEffect_Create_c53a0, 0, ActiveEffect_CheckTargetActorsOnly);
}
