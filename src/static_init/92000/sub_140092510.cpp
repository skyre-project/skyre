// name: StaticInit_RegisterDarknessEffect_Archetype13  // src: GUESS (confidence: high) (registers effect archetype 13: created by DarknessEffect::Instantiate, checked by ActiveEffect::CheckTargetActorsOnly)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #13: sub_1405d0880(&flag @ 0x143211430, 13, callback sub_1405c5620, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211430;
void DarknessEffect_Instantiate(); void ActiveEffect_CheckTargetActorsOnly();
}
extern "C" void sub_140092510()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211430, 13, DarknessEffect_Instantiate, 0, ActiveEffect_CheckTargetActorsOnly);
}
