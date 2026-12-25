// name: ScriptEffect_Factory_Init  // src: GUESS (confidence: medium) (registers the ScriptEffect factory callback sub_1405dd3b0 into the global slot table at index 1)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #1: sub_1405d0880(&flag @ 0x143211951, 1, callback sub_1405dd3b0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211951;
void ScriptEffect_Instantiate();
}
extern "C" void sub_140092bb0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211951, 1, ScriptEffect_Instantiate, 0, 0);
}
