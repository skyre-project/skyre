// name: Setting_bGrabIK_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c18 is the setting "bGrabIK:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1c18[];

extern "C" void sub_1417b4060() {
    DestroySetting<IniSettings>(bGrabIK_RagdollAnim_Setting);
}
