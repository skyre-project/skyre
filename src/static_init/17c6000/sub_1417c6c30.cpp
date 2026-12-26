// name: Setting_fSplitOverlap_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d94e0 is the setting "fSplitOverlap:Display")
#include "types/SettingInit.h"
extern "C" char Setting_fSplitOverlap_Display[];

extern "C" void sub_1417c6c30() {
    DestroySetting<IniSettings>(Setting_fSplitOverlap_Display);
}
