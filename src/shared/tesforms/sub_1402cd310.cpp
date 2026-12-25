// name: GetDefaultSettingValue  // src: GUESS (confidence: low) (thin wrapper building a float/int pair from globals, then indexed lookup into a table)
// sub_1402cd310: stores float DAT_143230524 and int 1 into a stack pair, then calls sub_140fefc00(DAT_14332e308, &pair, a1).
#include "global_names.h"  // global names
extern "C" long long BSParticleSystemManager_UpdateChild(void*, void*, unsigned int);  // 140fefc00
extern "C" float DAT_143230524;
struct BSParticleSystemManager;
extern "C" BSParticleSystemManager* DAT_14332e308;

extern "C" long long sub_1402cd310(unsigned int index /* src: GUESS (low) */) {
    struct {
        float f;
        int i;
    } pair;  // src: GUESS (medium) (two-field value passed by address)
    pair.f = Main_fFrameAnimTime;
    pair.i = 1;
    return BSParticleSystemManager_UpdateChild(NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance, &pair, index);
}
