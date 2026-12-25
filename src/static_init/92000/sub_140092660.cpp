// name: GrabActorEffect_Init  // src: GUESS (confidence: medium) (static initializer registering entry 45 with sub_1405c79d0, which allocates GrabActorEffect)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #45: sub_1405d0880(&flag @ 0x143211437, 45, callback sub_1405c79d0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211437;
void GrabActorEffect_Create(); void sub_1405c7720();
}
extern "C" void sub_140092660()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211437, 45, GrabActorEffect_Create, sub_1405c7720, 0);
}
