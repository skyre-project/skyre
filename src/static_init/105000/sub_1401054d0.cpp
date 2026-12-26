// name: Setting_bToggleSparkles_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8878 is the setting "bToggleSparkles:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8878[];
extern "C" void Setting_bToggleSparkles_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401054d0() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d8878);
    crt_atexit(Setting_bToggleSparkles_Display_AtExit);
}
