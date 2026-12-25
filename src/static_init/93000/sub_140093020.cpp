// name: WerewolfEffect_Init  // src: GUESS (confidence: medium) (registers entry 36 with callback sub_1405e7e10, which allocates a WerewolfEffect; static-init thunk)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #36: sub_1405d0880(&flag @ 0x1432119b3, 36, callback sub_1405e7e10, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_1432119b3;
void WerewolfEffect_Create(); void sub_1405e7db0();
}
extern "C" void sub_140093020()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_1432119b3, 36, WerewolfEffect_Create, 0, sub_1405e7db0);
}
