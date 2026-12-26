// name: Setting_bGrabIK_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c18 is the setting "bGrabIK:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1c18[];

extern "C" void sub_1417b4060() {
    DestroySetting<IniSettings>(DAT_1420d1c18);
}
