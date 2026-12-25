// name: RegisterBoundItemEffectFactory_Init  // src: GUESS (confidence: medium) (static-init thunk calling sub_1405d0880 with index 17 and BoundItemEffect factory callback)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #17: sub_1405d0880(&flag @ 0x14321141c, 17, callback sub_1405c34b0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_14321141c;
void sub_1405c34b0(); void ActiveEffect_CheckTargetActorsOnly();
}
extern "C" void sub_140092310()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_14321141c, 17, sub_1405c34b0, 0, ActiveEffect_CheckTargetActorsOnly);
}
