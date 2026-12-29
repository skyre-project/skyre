// name: CureDisease::Initialize  // src: COMMUNITY (CrashLogger; the code agrees: registers factory for effect archetype 3, cure disease)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Registers entry #3: sub_1405d0880(&flag @ 0x14321141f, 3, callback sub_1405c51c0, ...).
// Template family: thunks differ only in the address / index / callback arguments.
extern "C" {
void ActiveEffectFactory_AutoAERegistrar_ctor(void* slot, int index, void (*cb0)(), void (*cb1)(), void (*cb2)());
extern char DAT_14321141f;
void CureDisease_Allocate(); void ActiveEffect_CheckTargetActorsOnly();
}
extern "C" void sub_140092450()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(&DAT_14321141f, 3, CureDisease_Allocate, 0, ActiveEffect_CheckTargetActorsOnly);
}
