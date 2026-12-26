// name: Setting_fPositionMaxAngularVelocity_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1b10 is the setting "fPositionMaxAngularVelocity:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1b10[];

extern "C" void sub_1417b4ab0() {
    DestroySetting<IniSettings>(DAT_1420d1b10);
}
