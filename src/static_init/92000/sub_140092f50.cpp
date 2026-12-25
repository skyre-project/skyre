// name: RegisterStaticInitEntry20  // src: GUESS (confidence: medium) (single call to sub_1405d0880 with slot &DAT_1432119b0, index 20, and two callbacks)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #20: sub_1405d0880(&flag @ 0x1432119b0, 20, callback sub_1405e69d0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_1432119b0;
void TelekinesisEffect_Create(); void sub_1405e63e0();
}
extern "C" void sub_140092f50()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_1432119b0, 20, TelekinesisEffect_Create, sub_1405e63e0, 0);
}
