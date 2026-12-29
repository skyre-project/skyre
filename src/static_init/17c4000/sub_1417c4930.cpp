// name: Setting_fSAOExpFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8800 is the setting "fSAOExpFactor:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8800[];

extern "C" void sub_1417c4930() {
    DestroySetting<IniSettings>(fSAOExpFactor_Display_Setting);
}
