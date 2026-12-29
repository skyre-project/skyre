// name: Setting_bEnableParallaxOcclusion_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8d58 is the setting "bEnableParallaxOcclusion:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8d58[];
extern "C" void Setting_bEnableParallaxOcclusion_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140106e60() throw(...) {
    AddSetting<IniSettings>(bEnableParallaxOcclusion_Display_Setting);
    crt_atexit(Setting_bEnableParallaxOcclusion_Display_AtExit);
}
