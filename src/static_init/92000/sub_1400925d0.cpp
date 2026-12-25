// name: DispelEffect_RegisterEntry_Init  // src: GUESS (confidence: medium) (registers DispelEffect constructor callback sub_1405c6520 at index 2 in global tables)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #2: sub_1405d0880(&flag @ 0x143211434, 2, callback sub_1405c6520, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211434;
void DispelEffect_Instantiate(); void CheckDispelEffectTarget();
}
extern "C" void sub_1400925d0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211434, 2, DispelEffect_Instantiate, 0, CheckDispelEffectTarget);
}
