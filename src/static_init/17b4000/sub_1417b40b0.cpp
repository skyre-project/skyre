// name: Setting_bLookIK_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c30 is the setting "bLookIK:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1c30[];

extern "C" void sub_1417b40b0() {
    DestroySetting<IniSettings>(bLookIK_RagdollAnim_Setting);
}
