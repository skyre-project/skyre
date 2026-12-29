// name: Setting_iUnstableFrameTimeHistorySize_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5840 is the setting "iUnstableFrameTimeHistorySize:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5840[];

extern "C" void sub_141795fe0() {
    DestroySetting<IniSettings>(iUnstableFrameTimeHistorySize_Display_Setting);
}
