// name: SpawnHazardEffect_Init  // src: GUESS (confidence: medium) (static initialiser passes SpawnHazardEffect factory sub_140666d30 as callback to sub_1405d0880)
// sub_1400a0350 (SkyrimSE.exe 1.7.104.0, 44 bytes): compiler-generated static-initializer thunk.
// Initialises the file-scope object at 0x14324264c with element size 0x28 and callback sub_140666d30,
// via sub_1405d0880(obj, size, cb, 0, 0).  No EH frame in retail.
extern "C" {
void SpawnHazardEffect_ctor();
void ActiveEffectFactory_AutoAERegistrar_ctor(void* self, unsigned size, void (*cb)(), int a, long long b);
extern char DAT_14324264c[];
}

extern "C" void sub_1400a0350()
{
    ActiveEffectFactory_AutoAERegistrar_ctor(DAT_14324264c, 0x28, SpawnHazardEffect_ctor, 0, 0);
}
