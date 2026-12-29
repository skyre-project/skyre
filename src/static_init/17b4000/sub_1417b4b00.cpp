// name: Setting_fPositionMaxLinearVelocity_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1af8 is the setting "fPositionMaxLinearVelocity:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1af8[];

extern "C" void sub_1417b4b00() {
    DestroySetting<IniSettings>(fPositionMaxLinearVelocity_RagdollAnim_Setting);
}
