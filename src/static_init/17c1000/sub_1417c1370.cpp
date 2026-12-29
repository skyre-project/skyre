// name: Setting_bImageSpaceEffects_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6a10 is the setting "bImageSpaceEffects:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6a10[];

extern "C" void sub_1417c1370() {
    DestroySetting<IniSettings>(bImageSpaceEffects_Display_Setting);
}
