// name: Setting_bFootPlacementOn_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1d80 is the setting "bFootPlacementOn:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1d80[];
extern "C" void Setting_bFootPlacementOn_FootIK_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eb510() throw(...) {
    AddSetting<IniSettings>(bFootPlacementOn_FootIK_Setting);
    crt_atexit(Setting_bFootPlacementOn_FootIK_AtExit);
}
