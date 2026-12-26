// name: Setting_bDrawLandShadows_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 14207b838 is the setting "bDrawLandShadows:Display")
#include "types/SettingInit.h"
extern "C" char DAT_14207b838[];
extern "C" void Setting_bDrawLandShadows_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019df0() throw(...) {
    AddSetting<IniPrefSettings>(DAT_14207b838);
    crt_atexit(Setting_bDrawLandShadows_Display_AtExit);
}
