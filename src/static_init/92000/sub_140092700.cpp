// name: GuideEffect_Registration_Init  // src: GUESS (confidence: medium) (registers slot 25 with a callback that constructs GuideEffect; static-init thunk pattern)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #25: sub_1405d0880(&flag @ 0x14321143a, 25, callback sub_1405c8d30, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_14321143a;
void GuideEffect_Instantiate(); void GuideEffect_CheckTarget();
}
extern "C" void sub_140092700()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_14321143a, 25, GuideEffect_Instantiate, 0, GuideEffect_CheckTarget);
}
