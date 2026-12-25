// name: CloakEffect_FactoryRegistration_Init  // src: GUESS (confidence: medium) (registers slot 35 with the CloakEffect factory callback sub_1405c4070; static-init thunk)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #35: sub_1405d0880(&flag @ 0x14321141d, 35, callback sub_1405c4070, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_14321141d;
void CloakEffect_Instantiate();
}
extern "C" void sub_140092340()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_14321141d, 35, CloakEffect_Instantiate, 0, 0);
}
