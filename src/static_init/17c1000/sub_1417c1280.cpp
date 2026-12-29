// name: Setting_bDo30VFog_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d69f8 is the setting "bDo30VFog:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d69f8[];

extern "C" void sub_1417c1280() {
    DestroySetting<IniSettings>(bDo30VFog_Display_Setting);
}
