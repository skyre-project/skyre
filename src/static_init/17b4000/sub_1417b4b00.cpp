// name: Setting_fPositionMaxLinearVelocity_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1af8 is the setting "fPositionMaxLinearVelocity:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1af8[];

extern "C" void sub_1417b4b00() {
    DestroySetting<IniSettings>(DAT_1420d1af8);
}
