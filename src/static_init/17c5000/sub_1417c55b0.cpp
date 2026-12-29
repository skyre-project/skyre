// name: Setting_fTAAPostSharpen_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8c80 is the setting "fTAAPostSharpen:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8c80[];

extern "C" void sub_1417c55b0() {
    DestroySetting<IniSettings>(fTAAPostSharpen_Display_Setting);
}
