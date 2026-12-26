// name: Setting_fSpecMaskSpan_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d86f0 is the setting "fSpecMaskSpan:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d86f0[];

extern "C" void sub_1417c44d0() {
    DestroySetting<IniSettings>(DAT_1420d86f0);
}
