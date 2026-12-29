// name: Setting_bEnableProjecteUVDiffuseNormals_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8d70 is the setting "bEnableProjecteUVDiffuseNormals:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8d70[];
extern "C" void Setting_bEnableProjecteUVDiffuseNormals_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140106ed0() throw(...) {
    AddSetting<IniPrefSettings>(bEnableProjecteUVDiffuseNormals_Display_Setting);
    crt_atexit(Setting_bEnableProjecteUVDiffuseNormals_Display_AtExit);
}
