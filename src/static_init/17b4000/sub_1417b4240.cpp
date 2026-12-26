// name: Setting_fAccelerationGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ab0 is the setting "fAccelerationGain:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1ab0[];

extern "C" void sub_1417b4240() {
    DestroySetting<IniSettings>(DAT_1420d1ab0);
}
