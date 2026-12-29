// name: Setting_fLookGraphY3_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8818 is the setting "fLookGraphY3:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8818[];

extern "C" void sub_14179f120() {
    DestroySetting<IniSettings>(fLookGraphY3_Controls_Setting);
}
