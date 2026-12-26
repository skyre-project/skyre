// name: Setting_fSAOExpFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8800 is the setting "fSAOExpFactor:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8800[];

extern "C" void sub_1417c4930() {
    DestroySetting<IniSettings>(DAT_1420d8800);
}
