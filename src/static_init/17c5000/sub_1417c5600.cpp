// name: Setting_fTAASharpen_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8c38 is the setting "fTAASharpen:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8c38[];

extern "C" void sub_1417c5600() {
    DestroySetting<IniSettings>(fTAASharpen_Display_Setting);
}
