// name: DisarmEffect_Init  // src: GUESS (confidence: medium) (static init registers slot 9 with callback sub_1405c5b90, which constructs DisarmEffect)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #9: sub_1405d0880(&flag @ 0x143211432, 9, callback sub_1405c5b90, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211432;
void DisarmEffect_Instantiate(); void DisarmEffect_CheckTarget();
}
extern "C" void sub_140092570()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211432, 9, DisarmEffect_Instantiate, 0, DisarmEffect_CheckTarget);
}
