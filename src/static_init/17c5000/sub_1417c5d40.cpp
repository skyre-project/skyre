// name: Setting_bDoDepthOfField_Imagespace_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8ed0 is the setting "bDoDepthOfField:Imagespace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8ed0[];

extern "C" void sub_1417c5d40() {
    DestroySetting<IniPrefSettings>(bDoDepthOfField_Imagespace_Setting);
}
