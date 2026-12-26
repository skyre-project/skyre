// name: Setting_fMaxStepVertError_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1e40 is the setting "fMaxStepVertError:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1e40[];

extern "C" void sub_1417b4830() {
    DestroySetting<IniSettings>(DAT_1420d1e40);
}
