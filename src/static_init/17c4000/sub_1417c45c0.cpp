// name: Setting_bSAOApplyFog_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8860 is the setting "bSAOApplyFog:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8860[];

extern "C" void sub_1417c45c0() {
    DestroySetting<IniSettings>(DAT_1420d8860);
}
