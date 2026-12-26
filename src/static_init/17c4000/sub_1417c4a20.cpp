// name: Setting_fSAOValueDiffFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8818 is the setting "fSAOValueDiffFactor:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8818[];

extern "C" void sub_1417c4a20() {
    DestroySetting<IniSettings>(DAT_1420d8818);
}
