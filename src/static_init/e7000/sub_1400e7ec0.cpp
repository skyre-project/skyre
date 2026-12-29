// name: Setting_iPostProcessTaskWarningMilliseconds_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf688 is the setting "iPostProcessTaskWarningMilliseconds:BackgroundLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf688[];
extern "C" void Setting_iPostProcessTaskWarningMilliseconds_BackgroundLoad_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e7ec0() throw(...) {
    AddSetting<IniSettings>(iPostProcessTaskWarningMilliseconds_BackgroundLoad_Setting);
    crt_atexit(Setting_iPostProcessTaskWarningMilliseconds_BackgroundLoad_AtExit);
}
