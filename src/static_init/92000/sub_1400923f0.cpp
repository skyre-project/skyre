// name: CommandSummonedEffect_Init  // src: GUESS (confidence: medium) (registers index 10 with callback sub_1405c4ed0, which allocates CommandSummonedEffect)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #10: sub_1405d0880(&flag @ 0x14321141e, 10, callback sub_1405c4ed0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_14321141e;
void CommandSummonedEffect_Instantiate(); void CheckCommandSummonedTarget();
}
extern "C" void sub_1400923f0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_14321141e, 10, CommandSummonedEffect_Instantiate, 0, CheckCommandSummonedTarget);
}
