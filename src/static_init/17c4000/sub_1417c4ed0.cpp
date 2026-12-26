// name: Setting_fSAO_CS_Bias_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8aa0 is the setting "fSAO_CS_Bias:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8aa0[];

extern "C" void sub_1417c4ed0() {
    DestroySetting<IniSettings>(DAT_1420d8aa0);
}
