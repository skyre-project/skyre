// name: Setting_fSAO_CS_Intensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8a70 is the setting "fSAO_CS_Intensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8a70[];

extern "C" void sub_1417c4f20() {
    DestroySetting<IniSettings>(fSAO_CS_Intensity_Display_Setting);
}
