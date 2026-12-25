// name: RegisterStaticInitEntry43  // src: GUESS (confidence: low) (single call to sub_1405d0880 with index 43 and callbacks; no owning class visible)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #43: sub_1405d0880(&flag @ 0x143211950, 43, callback sub_1405dddc0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211950;
void ScriptedRefEffect_Instantiate(); void ScriptedRefEffect_CheckTarget();
}
extern "C" void sub_140092be0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211950, 43, ScriptedRefEffect_Instantiate, 0, ScriptedRefEffect_CheckTarget);
}
