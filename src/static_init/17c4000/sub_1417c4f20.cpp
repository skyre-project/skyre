// name: Setting_fSAO_CS_Intensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8a70 is the setting "fSAO_CS_Intensity:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8a70[];

extern "C" void sub_1417c4f20() {
    DestroySetting<IniSettings>(DAT_1420d8a70);
}
