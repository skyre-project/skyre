// name: Setting_fDesiredVel_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1930 is the setting "fDesiredVel:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1930[];

extern "C" void sub_1417b3c30() {
    DestroySetting<IniSettings>(fDesiredVel_RagdollAnim_Setting);
}
