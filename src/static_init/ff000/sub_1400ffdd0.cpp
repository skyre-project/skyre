// name: Setting_bImageSpaceEffects_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6a10 is the setting "bImageSpaceEffects:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6a10[];
extern "C" void Setting_bImageSpaceEffects_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ffdd0() throw(...) {
    AddSetting<IniSettings>(bImageSpaceEffects_Display_Setting);
    crt_atexit(Setting_bImageSpaceEffects_Display_AtExit);
}
