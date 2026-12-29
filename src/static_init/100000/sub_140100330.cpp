// name: Setting_uShadowFilterType_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6b60 is the setting "uShadowFilterType:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6b60[];
extern "C" void Setting_uShadowFilterType_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140100330() throw(...) {
    AddSetting<IniSettings>(uShadowFilterType_Display_Setting);
    crt_atexit(Setting_uShadowFilterType_Display_AtExit);
}
