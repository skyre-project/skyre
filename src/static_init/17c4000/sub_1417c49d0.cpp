// name: Setting_fSAORadius_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d87d0 is the setting "fSAORadius:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d87d0[];

extern "C" void sub_1417c49d0() {
    DestroySetting<IniSettings>(DAT_1420d87d0);
}
