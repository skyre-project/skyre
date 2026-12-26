// name: Setting_fTAAPostSharpen_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8c80 is the setting "fTAAPostSharpen:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8c80[];

extern "C" void sub_1417c55b0() {
    DestroySetting<IniSettings>(DAT_1420d8c80);
}
