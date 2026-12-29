// name: Setting_bFootIK_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c00 is the setting "bFootIK:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1c00[];

extern "C" void sub_1417b3fc0() {
    DestroySetting<IniSettings>(bFootIK_RagdollAnim_Setting);
}
