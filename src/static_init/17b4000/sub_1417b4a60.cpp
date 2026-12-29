// name: Setting_fPositionGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ae0 is the setting "fPositionGain:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1ae0[];

extern "C" void sub_1417b4a60() {
    DestroySetting<IniSettings>(fPositionGain_RagdollAnim_Setting);
}
