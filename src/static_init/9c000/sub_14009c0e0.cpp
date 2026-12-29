// name: Setting_bShowMenuTextureUse_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b60c8 is the setting "bShowMenuTextureUse:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b60c8[];
extern "C" void dtor_141795420();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c0e0() throw(...) {
    AddSetting<IniSettings>(bShowMenuTextureUse_Display_Setting);
    crt_atexit(dtor_141795420);
}
