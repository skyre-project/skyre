// name: StaticInit_RegisterEtherealizationEffect_Archetype41  // src: GUESS (confidence: high) (registers effect archetype 41: created by EtherealizationEffect::Instantiate, checked by ActiveEffect::CheckTargetActorsOnly)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #41: sub_1405d0880(&flag @ 0x143211436, 41, callback sub_1405c6d10, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211436;
void EtherealizationEffect_Instantiate(); void ActiveEffect_CheckTargetActorsOnly();
}
extern "C" void sub_140092630()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211436, 41, EtherealizationEffect_Instantiate, 0, ActiveEffect_CheckTargetActorsOnly);
}
