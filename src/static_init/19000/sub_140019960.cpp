// name: Setting_bBackgroundCellLoads_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b790 is the setting "bBackgroundCellLoads:BackgroundLoad")
#include "types/SettingInit.h"
extern "C" char DAT_14207b790[];
extern "C" void Setting_bBackgroundCellLoads_BackgroundLoad_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019960() throw(...) {
    AddSetting<IniSettings>(DAT_14207b790);
    crt_atexit(Setting_bBackgroundCellLoads_BackgroundLoad_AtExit);
}
