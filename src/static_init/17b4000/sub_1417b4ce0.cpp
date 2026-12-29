// name: Setting_fSnapMaxLinearVelocity_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1b40 is the setting "fSnapMaxLinearVelocity:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1b40[];

extern "C" void sub_1417b4ce0() {
    DestroySetting<IniSettings>(fSnapMaxLinearVelocity_RagdollAnim_Setting);
}
