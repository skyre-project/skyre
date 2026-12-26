// name: Setting_fRagdollFeedback_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ea0 is the setting "fRagdollFeedback:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1ea0[];

extern "C" void sub_1417b4b50() {
    DestroySetting<IniSettings>(DAT_1420d1ea0);
}
