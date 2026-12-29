// name: Setting_fReinhardWhiteScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7dd8 is the setting "fReinhardWhiteScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7dd8[];

extern "C" void sub_1417c3bc0() {
    DestroySetting<IniSettings>(fReinhardWhiteScale_Display_Setting);
}
