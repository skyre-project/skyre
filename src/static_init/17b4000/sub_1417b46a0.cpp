// name: Setting_fFootRaisedGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d50 is the setting "fFootRaisedGain:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1d50[];

extern "C" void sub_1417b46a0() {
    DestroySetting<IniSettings>(fFootRaisedGain_FootIK_Setting);
}
