// name: SummonCreatureEffect_Init  // src: GUESS (confidence: medium) (registers callback sub_1405e3050, which pool-allocates SummonCreatureEffect; sub_1405d0880 slot registration)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #18: sub_1405d0880(&flag @ 0x143211981, 18, callback sub_1405e3050, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211981;
void SummonCreatureEffect_Instantiate(); void ActiveEffect_CheckTargetActorsOnly();
}
extern "C" void sub_140092dd0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211981, 18, SummonCreatureEffect_Instantiate, 0, ActiveEffect_CheckTargetActorsOnly);
}
