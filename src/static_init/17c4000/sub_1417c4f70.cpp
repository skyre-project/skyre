// name: Setting_fSAO_CS_Radius_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8a88 is the setting "fSAO_CS_Radius:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8a88[];

extern "C" void sub_1417c4f70() {
    DestroySetting<IniSettings>(fSAO_CS_Radius_Display_Setting);
}
