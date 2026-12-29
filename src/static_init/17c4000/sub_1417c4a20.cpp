// name: Setting_fSAOValueDiffFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8818 is the setting "fSAOValueDiffFactor:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8818[];

extern "C" void sub_1417c4a20() {
    DestroySetting<IniSettings>(fSAOValueDiffFactor_Display_Setting);
}
