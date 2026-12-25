// name: BGSProjectile_SwapByteOrder  // src: GUESS (confidence: medium) (in-place byte-swaps of a 0x88-byte record; sole caller is BGSProjectile::Load)
// Turns the projectile data of a plugin file from the other byte order into ours. The flags and the type are one
// 32-bit word in the file, and the references to other forms are swapped as 64-bit values.
#include <stdlib.h>
#include "types/_nested.h"

namespace {
__forceinline void Swap32(void* value) {
    unsigned long* bits = (unsigned long*)value;
    *bits = _byteswap_ulong(*bits);
}

__forceinline void Swap64(void* value) {
    unsigned long long* bits = (unsigned long long*)value;
    *bits = _byteswap_uint64(*bits);
}
}

extern "C" void sub_1402652d0(clib::BGSProjectileData* data) {
    Swap32(&data->flags);
    Swap32(&data->gravity);
    Swap32(&data->speed);
    Swap32(&data->range);
    Swap32(&data->tracerChance);
    Swap32(&data->explosionProximity);
    Swap32(&data->explosionTimer);
    Swap64(&data->light);
    Swap64(&data->muzzleFlashLight);
    Swap64(&data->explosionType);
    Swap64(&data->activeSoundLoop);
    Swap32(&data->muzzleFlashDuration);
    Swap32(&data->fadeOutTime);
    Swap32(&data->force);
    Swap64(&data->countdownSound);
    Swap64(&data->deactivateSound);
    Swap64(&data->defaultWeaponSource);
    Swap32(&data->coneSpread);
    Swap32(&data->collisionRadius);
    Swap32(&data->lifetime);
    Swap32(&data->relaunchInterval);
    Swap64(&data->decalData);
    Swap64(&data->collisionLayer);
}
