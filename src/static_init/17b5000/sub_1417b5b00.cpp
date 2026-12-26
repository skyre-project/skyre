// name: Setting_iPreloadSizeLimit_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3c80 is the setting "iPreloadSizeLimit:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3c80[];

extern "C" void sub_1417b5b00() {
    DestroySetting<IniSettings>(DAT_1420d3c80);
}
