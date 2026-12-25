// name: RegisterStaticInitEntry19  // src: GUESS (confidence: low) (single call to sub_1405d0880 with index 19, a flag address, and callbacks; a registration thunk)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #19: sub_1405d0880(&flag @ 0x143211431, 19, callback sub_1405c5940, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211431;
void DetectLifeEffect_Instantiate(); void DetectLifeEffect_CheckTarget();
}
extern "C" void sub_140092540()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211431, 19, DetectLifeEffect_Instantiate, 0, DetectLifeEffect_CheckTarget);
}
