// IExplosionFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IExplosionFactory.h
#include "types/IExplosionFactory.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void IExplosionFactory_dtor_e3530(void* a);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" bool DAT_143252940;
extern "C" void* DAT_143252948[2];
extern "C" void* DAT_143252950;

// sub_14064b0e0  name: IExplosionFactory::~IExplosionFactory  // src: COMMONLIB (vtable slot 0x0: virtual ~IExplosionFactory())
// sub_14064b0e0: calls sub_1407e3530(this); if (flag & 1) sub_1415a743c(this, 8); returns this
__int64 IExplosionFactory::Destruct_14064b0e0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14064b0e0);
    __int64 self /* src: GUESS (high) */ = (__int64)this;
    IExplosionFactory_dtor_e3530((void**)self);  // src: GUESS (low)
    // bit 0 set: free the object after destruction (delete flag)
    if ((flags & 1) != 0)
        operator_delete_sized((void*)self, 8);
    return self;  // src: GUESS (low)
}

// sub_1407e35d0  name: IExplosionFactory::UnregisterFactory  // src: FO4_PDB (order: between 1407e34e0 and 1407e4090; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 57, here 56)
// Clears slot `factorySlot` (if < 2) in the lazy-initialized two-slot global table at 0x143252948.
// static
void IExplosionFactory::UnregisterFactory(uint8_t factorySlot /* src: GUESS (medium) */) {
    SKD_FN(1407e35d0);
    if (!g_ConcreteExplosionFactory_Explosion_0_delete_flag) {
        g_ConcreteExplosionFactory_Explosion_0_delete_flag = true;
        g_pConcreteExplosionFactory[0] = nullptr;
        g_ConcreteExplosionFactory_Explosion_0_delete_ptr = nullptr;
    }
    if (factorySlot < 2u) {
        g_pConcreteExplosionFactory[factorySlot] = nullptr;
    }
}
