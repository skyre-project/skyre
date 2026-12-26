// name: Setting_fPositionGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ae0 is the setting "fPositionGain:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1ae0[];

extern "C" void sub_1417b4a60() {
    DestroySetting<IniSettings>(DAT_1420d1ae0);
}
