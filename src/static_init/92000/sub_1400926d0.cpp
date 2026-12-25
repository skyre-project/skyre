// name: ConcussionEffect_Init  // src: GUESS (confidence: medium) (registers index 30 with callee sub_1405c7db0, which allocates a ConcussionEffect)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #30: sub_1405d0880(&flag @ 0x143211439, 30, callback sub_1405c7db0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211439;
void ConcussionEffect_Create();
}
extern "C" void sub_1400926d0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211439, 30, ConcussionEffect_Create, 0, 0);
}
