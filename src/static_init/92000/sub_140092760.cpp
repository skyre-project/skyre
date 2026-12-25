// name: InvisibilityEffect_Init  // src: GUESS (confidence: medium) (registers slot 11 with callback sub_1405c8e70, which constructs InvisibilityEffect; no global name)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #11: sub_1405d0880(&flag @ 0x143211448, 11, callback sub_1405c8e70, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211448;
void InvisibilityEffect_Instantiate(); void ActiveEffect_CheckTargetActorsOnly();
}
extern "C" void sub_140092760()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211448, 11, InvisibilityEffect_Instantiate, 0, ActiveEffect_CheckTargetActorsOnly);
}
