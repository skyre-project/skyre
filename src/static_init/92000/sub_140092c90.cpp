// name: StaticInit_RegisterSlowTimeEffect_Archetype37  // src: GUESS (confidence: high) (registers effect archetype 37: created by SlowTimeEffect::Create)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #37: sub_1405d0880(&flag @ 0x143211970, 37, callback sub_1405e2500, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211970;
void SlowTimeEffect_Instantiate(); void sub_1405e2800(); void TargetIsPlayer();
}
extern "C" void sub_140092c90()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211970, 37, SlowTimeEffect_Instantiate, sub_1405e2800, TargetIsPlayer);
}
