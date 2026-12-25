// name: OpenEffect_Init  // src: GUESS (confidence: medium) (registers sub_1405d9940, whose comment says it constructs OpenEffect; no other name on the global)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #16: sub_1405d0880(&flag @ 0x143211918, 16, callback sub_1405d9940, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211918;
void OpenEffect_Instantiate(); void CheckOpenEffectTarget();
}
extern "C" void sub_140092a20()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211918, 16, OpenEffect_Instantiate, 0, CheckOpenEffectTarget);
}
