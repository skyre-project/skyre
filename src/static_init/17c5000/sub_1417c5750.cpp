// name: Setting_bEnableProjecteUVDiffuseNormals_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8d70 is the setting "bEnableProjecteUVDiffuseNormals:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8d70[];

extern "C" void sub_1417c5750() {
    DestroySetting<IniPrefSettings>(bEnableProjecteUVDiffuseNormals_Display_Setting);
}
