// name: Setting_fVelocityGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ac8 is the setting "fVelocityGain:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1ac8[];

extern "C" void sub_1417b4d80() {
    DestroySetting<IniSettings>(DAT_1420d1ac8);
}
