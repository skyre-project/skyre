// name: Setting_bPoseMatching_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c60 is the setting "bPoseMatching:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1c60[];

extern "C" void sub_1417b4100() {
    DestroySetting<IniSettings>(bPoseMatching_RagdollAnim_Setting);
}
