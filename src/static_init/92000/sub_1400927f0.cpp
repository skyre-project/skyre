// name: LockEffect::RegisterStaticInit  // src: GUESS (confidence: medium) (static initializer registers index 15 with LockEffect::Create callback)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #15: sub_1405d0880(&flag @ 0x143211460, 15, callback sub_1405c9d30, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_143211460;
void LockEffect_Instantiate(); void CheckLockEffectTarget();
}
extern "C" void sub_1400927f0()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_143211460, 15, LockEffect_Instantiate, 0, CheckLockEffectTarget);
}
