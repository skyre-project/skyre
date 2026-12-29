// name: Setting_bDisableZPrepassOutput_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d72e0 is the setting "bDisableZPrepassOutput:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d72e0[];

extern "C" void sub_1417c2cf0() {
    DestroySetting<IniSettings>(bDisableZPrepassOutput_Display_Setting);
}
