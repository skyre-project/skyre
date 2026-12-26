// name: Setting_bEnableParallaxOcclusion_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8d58 is the setting "bEnableParallaxOcclusion:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8d58[];

extern "C" void sub_1417c5700() {
    DestroySetting<IniSettings>(DAT_1420d8d58);
}
