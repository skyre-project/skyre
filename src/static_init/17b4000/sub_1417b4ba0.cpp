// name: Setting_fSnapGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1b28 is the setting "fSnapGain:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1b28[];

extern "C" void sub_1417b4ba0() {
    DestroySetting<IniSettings>(DAT_1420d1b28);
}
