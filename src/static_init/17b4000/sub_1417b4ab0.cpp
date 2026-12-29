// name: Setting_fPositionMaxAngularVelocity_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1b10 is the setting "fPositionMaxAngularVelocity:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1b10[];

extern "C" void sub_1417b4ab0() {
    DestroySetting<IniSettings>(fPositionMaxAngularVelocity_RagdollAnim_Setting);
}
