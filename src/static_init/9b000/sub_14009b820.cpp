// name: Setting_bCompensateUnstableFrameTime_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5828 is the setting "bCompensateUnstableFrameTime:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5828[];
extern "C" void Setting_bCompensateUnstableFrameTime_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b820() throw(...) {
    AddSetting<IniSettings>(bCompensateUnstableFrameTime_Display_Setting);
    crt_atexit(Setting_bCompensateUnstableFrameTime_Display_AtExit);
}
