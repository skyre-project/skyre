// name: ParalysisEffect_Init  // src: GUESS (confidence: medium) (registers slot 21 with the ParalysisEffect allocator callback sub_1405d9b80)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #21: sub_1405d0880(&flag @ 0x143211919, 21, callback sub_1405d9b80, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211919;
void ParalysisEffect_Instantiate(); void CheckTarget_d9d90();
}
extern "C" void sub_140092a50()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211919, 21, ParalysisEffect_Instantiate, 0, CheckTarget_d9d90);
}
