// name: Setting_fAccelerationGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ab0 is the setting "fAccelerationGain:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1ab0[];

extern "C" void sub_1417b4240() {
    DestroySetting<IniSettings>(fAccelerationGain_RagdollAnim_Setting);
}
