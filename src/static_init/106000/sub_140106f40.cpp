// name: Setting_bEnableProjecteUVDiffuseNormalsOnCubemap_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8d88 is the setting "bEnableProjecteUVDiffuseNormalsOnCubemap:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8d88[];
extern "C" void dtor_1417c57a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140106f40() throw(...) {
    AddSetting<IniSettings>(bEnableProjecteUVDiffuseNormalsOnCubemap_Display_Setting);
    crt_atexit(dtor_1417c57a0);
}
