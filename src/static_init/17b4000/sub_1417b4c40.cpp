// name: Setting_fSnapMaxAngularVelocity_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1b58 is the setting "fSnapMaxAngularVelocity:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1b58[];

extern "C" void sub_1417b4c40() {
    DestroySetting<IniSettings>(DAT_1420d1b58);
}
