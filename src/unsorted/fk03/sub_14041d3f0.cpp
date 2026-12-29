// name: AIFormulas::GetSoundLevelValue  // src: COMMONLIB (CommonLibSSE-po3)
// Maps an index (0..3) to one of four 32-bit global values, or 0.
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14209eee8;
extern "C" unsigned int DAT_14209ef00;
extern "C" unsigned int DAT_14209ef18;
extern "C" unsigned int DAT_14209ef30;

extern "C" unsigned int sub_14041d3f0(int level /* src: GUESS (medium) */) {
    switch (level) {
    case 0:
        return iSoundLevelLoud;
    case 1:
        return iSoundLevelNormal;
    case 2:
        return iSoundLevelSilent;
    case 3:
        return iSoundLevelVeryLoud;
    default:
        return 0;
    }
}
