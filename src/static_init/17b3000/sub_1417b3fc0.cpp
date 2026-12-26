// name: Setting_bFootIK_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c00 is the setting "bFootIK:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1c00[];

extern "C" void sub_1417b3fc0() {
    DestroySetting<IniSettings>(DAT_1420d1c00);
}
