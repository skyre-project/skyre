// name: Setting_bLookIK_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c30 is the setting "bLookIK:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1c30[];

extern "C" void sub_1417b40b0() {
    DestroySetting<IniSettings>(DAT_1420d1c30);
}
