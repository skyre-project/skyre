// name: NiBoolKey::GenInterp  // src: FO4_PDB (NiBoolKey::GenInterp, grow rv6 G1)
// Finds the two keys around a time and has the interpolation function of the key type mix them. Starts at the key of the
// last call, as time mostly moves forward, and remembers the new one.
// locals: src: GUESS (confidence: high) (named from their use)
#include "global_names.h"  // global names

namespace bool_key {
struct Key {  // the beginning of every key; how long it is depends on the type
    float time;                         // 00
    unsigned char value;                // 04
    unsigned char pad5[3];
};
static_assert(sizeof(Key) == 0x8, "Key layout");

typedef void (*Interpolate)(float t, const Key* from, const Key* to, unsigned char* result);
}

extern "C" bool_key::Interpolate DAT_14331e130[];  // by key type
extern "C" float DAT_1417f4248;  // the time that means "none"

extern "C" unsigned long long sub_140f8fe00(float time, const bool_key::Key* keys, int keyType, unsigned int count, int* lastIndex, unsigned char keySize) {
    using namespace bool_key;
    if (count == 1 || time == kFloat_NegMax) return keys->value;
    const auto KeyAt = [=](unsigned int i) { return (const Key*)((const char*)keys + i * keySize); };

    unsigned int from = *lastIndex;
    float fromTime = KeyAt(from)->time;
    if (!(fromTime <= time)) {  // the time went back: search from the beginning
        from = 0;
        fromTime = keys->time;
    }
    float toTime = 0.0f;
    unsigned int to = from + 1;
    while (to < count) {
        toTime = KeyAt(to)->time;
        if (!(time > toTime)) break;
        fromTime = toTime;
        ++from;
        ++to;
    }
    const float t = toTime == fromTime ? 1.0f : (time - fromTime) / (toTime - fromTime);
    unsigned char result;
    g_NiBoolKey_GenInterp_data[keyType](t, KeyAt(from), KeyAt(to < count ? to : count - 1), &result);
    *lastIndex = from;
    return result;
}
