// name: Setting_fTAASharpen_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8c38 is the setting "fTAASharpen:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8c38[];

extern "C" void sub_1417c5600() {
    DestroySetting<IniSettings>(DAT_1420d8c38);
}
