// name: ProcessWithGlobalState  // src: GUESS (confidence: low) (calls sub_140f055e0 on global DAT_1420b5fe0, then returns sub_1402cd920param; purpose unclear)
#include "global_names.h"  // global names
extern "C" unsigned int DAT_1420b5fe0;
extern "C" void NiParticles_UpdateGlobalEmissionScale(unsigned int);  // 140f055e0
extern "C" unsigned int sub_1402cd920(long long);

extern "C" unsigned int sub_14065b340(long long param /* src: GUESS (low) */) {
    NiParticles_UpdateGlobalEmissionScale(iMaxDesired_Particles);
    return sub_1402cd920(param);
}
