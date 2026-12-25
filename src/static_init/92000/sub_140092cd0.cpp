// name: SoulTrapEffect_Init  // src: GUESS (confidence: medium) (registers slot 23 with callback sub_1405e2820, which allocates a SoulTrapEffect)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #23: sub_1405d0880(&flag @ 0x143211971, 23, callback sub_1405e2820, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211971;
void SoulTrapEffect_Instantiate(); void SoulTrapEffect_CheckTarget();
}
extern "C" void sub_140092cd0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211971, 23, SoulTrapEffect_Instantiate, 0, SoulTrapEffect_CheckTarget);
}
