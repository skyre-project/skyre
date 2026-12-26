// name: Setting_fSAOBias_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d87e8 is the setting "fSAOBias:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d87e8[];

extern "C" void sub_1417c48e0() {
    DestroySetting<IniSettings>(DAT_1420d87e8);
}
