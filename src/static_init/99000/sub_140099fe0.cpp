// name: Setting_sSaveGameScreenshotName_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b53f0 is the setting "sSaveGameScreenshotName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b53f0[];
extern "C" void Setting_sSaveGameScreenshotName_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140099fe0() throw(...) {
    AddSetting<IniSettings>(sSaveGameScreenshotName_Setting);
    crt_atexit(Setting_sSaveGameScreenshotName_AtExit);
}
