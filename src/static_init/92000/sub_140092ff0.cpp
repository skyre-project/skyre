// name: EffectObject::RegisterFactory  // src: GUESS (confidence: low) (static-init thunk registers index 26 with callback EffectObject::Create, plus a companion callback)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #26: sub_1405d0880(&flag @ 0x1432119b4, 26, callback sub_1405e7ee0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_1432119b4;
void EffectObject_Create(); void sub_1405e7de0();
}
extern "C" void sub_140092ff0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_1432119b4, 26, EffectObject_Create, 0, sub_1405e7de0);
}
