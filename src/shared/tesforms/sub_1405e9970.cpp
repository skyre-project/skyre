// name: TESSound::UpdateAudioManagerEntry  // src: GUESS (confidence: low) (null-checks arg, gets BSAudioManager singleton, passes arg+0x20 and a float-derived u16 to a manager)
// sub_1405e9970: if (a1) { v = (u16)sub_140cd4860(DAT_1420b4af0); r = sub_140cca610(); sub_140cccf50(r, a1+0x20, v); }
#include "global_names.h"  // global names

namespace {
// Struct_1405e9970_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e9970_target {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405e9970_target) == 0x28, "Struct_1405e9970_target layout");
}
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void sub_140cccf50(unsigned long long, void*, unsigned short);
extern "C" unsigned int BSAudioUtil_ClampFadeTimeSeconds(float x);  // 140cd4860
extern "C" float DAT_1420b4af0;

extern "C" void sub_1405e9970(Struct_1405e9970_target* target /* src: GUESS (low) */) {
    if (target) {
        unsigned value = (unsigned short)BSAudioUtil_ClampFadeTimeSeconds(fReverbTransitionTime_Audio);  // src: GUESS (low)
        unsigned long long audioManager = BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) (BSAudioManager::GetSingleton per known names)
        ((void (*)(unsigned long long, char*, unsigned))sub_140cccf50)(audioManager, (char*)&target->soundDescriptor, value);
    }
}
