// name: Setting_bUse16BitsDepthTarget_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d73c0 is the setting "bUse16BitsDepthTarget:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d73c0[];

extern "C" void sub_1417c34d0() {
    DestroySetting<IniSettings>(bUse16BitsDepthTarget_Display_Setting);
}
