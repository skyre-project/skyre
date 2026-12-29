// name: hkbRagdollDriver::scalePose  // src: FO4_PDB (hkbRagdollDriver::scalePose, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac9010: choose a scale (per flag) and forward a param_2*0x30-byte copy and a scaled call to sub_140bf06e0.
#include "global_names.h"  // global names
extern "C" void hkString_memCpy(void*, void*, unsigned long long);  // 140aa5f70
extern "C" void hkaSampleAndCombineUtils_scaleTranslations(float, void*, int);  // 140bf06e0
extern "C" float DAT_14325bb84;
extern "C" float DAT_1420be160;
extern "C" void sub_140ac9010(unsigned char param_1, int count /* src: GUESS (medium) */, void* param_3, void* arr /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    if (arr != 0 && param_3 != 0) {
        float unitScale = (param_1 != 0) ? hkbRagdollDriver_m_fAnimationToPhysicsScaleS : hkbRagdollDriver_m_fPhysicsToAnimationScaleS;
        hkString_memCpy(arr, param_3, (unsigned long long)(unsigned int)(count * 0x30));
        hkaSampleAndCombineUtils_scaleTranslations(unitScale * value, arr, count);
    }
}
