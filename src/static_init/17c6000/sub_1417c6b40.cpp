// name: Setting_fFirstSliceDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9468 is the setting "fFirstSliceDistance:Display")
#include "types/SettingInit.h"
extern "C" char Setting_fFirstSliceDistance_Display[];

extern "C" void sub_1417c6b40() {
    DestroySetting<IniSettings>(Setting_fFirstSliceDistance_Display);
}
