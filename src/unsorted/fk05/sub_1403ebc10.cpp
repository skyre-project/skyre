// name: TESRace::SwapDataEndianness  // src: GUESS (confidence: medium) (byte-swaps a 0xA8-byte struct in place; sole caller is TESRace::Load)
// Reverses the byte order of every 32-bit field of a race record read from a big-endian plugin. The skill boosts in
// front are single bytes and stay as they are.
#include "types/TESRace.h"
#include <stdlib.h>

template <class T>
static __forceinline void SwapBytes(T& value) {
    static_assert(sizeof(T) == 4, "32-bit fields only");
    unsigned long& bits = (unsigned long&)value;
    bits = _byteswap_ulong(bits);
}

static __forceinline void SwapBytes(clib::NiPoint3& point) {
    SwapBytes(point.x);
    SwapBytes(point.y);
    SwapBytes(point.z);
}

extern "C" void sub_1403ebc10(clib::RACE_DATA* data) {
    SwapBytes(data->height[0]);
    SwapBytes(data->height[1]);
    SwapBytes(data->weight[0]);
    SwapBytes(data->weight[1]);
    SwapBytes(data->flags);
    SwapBytes(data->startingHealth);
    SwapBytes(data->startingMagicka);
    SwapBytes(data->startingStamina);
    SwapBytes(data->baseCarryWeight);
    SwapBytes(data->baseMass);
    SwapBytes(data->accelerate);
    SwapBytes(data->decelerate);
    SwapBytes(data->raceSize);
    SwapBytes(data->headObject);
    SwapBytes(data->hairObject);
    SwapBytes(data->injuredHealthPercent);
    SwapBytes(data->shieldObject);
    SwapBytes(data->healthRegen);
    SwapBytes(data->magickaRegen);
    SwapBytes(data->staminaRegen);
    SwapBytes(data->unarmedDamage);
    SwapBytes(data->unarmedReach);
    SwapBytes(data->bodyObject);
    SwapBytes(data->aimAngleTolerance);
    SwapBytes(data->flightRadius);
    SwapBytes(data->angleAccelerate);
    SwapBytes(data->angleTolerance);
    SwapBytes(data->flags2);
    SwapBytes(data->mountOffset);
    SwapBytes(data->dismountOffset);
    SwapBytes(data->mountCameraOffset);
}
