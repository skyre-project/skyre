// name: Setting_fVelocityDamping_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a98 is the setting "fVelocityDamping:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1a98[];

extern "C" void sub_1417b4d30() {
    DestroySetting<IniSettings>(fVelocityDamping_RagdollAnim_Setting);
}
