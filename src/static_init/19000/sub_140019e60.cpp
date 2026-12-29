// name: Setting_bEnableLandFade_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b980 is the setting "bEnableLandFade:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b980[];
extern "C" void Setting_bEnableLandFade_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019e60() throw(...) {
    AddSetting<IniSettings>(bEnableLandFade_Display_Setting);
    crt_atexit(Setting_bEnableLandFade_Display_AtExit);
}
