// name: Setting_iPostProcessTaskWarningMilliseconds_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf688 is the setting "iPostProcessTaskWarningMilliseconds:BackgroundLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf688[];

extern "C" void sub_1417b2300() {
    DestroySetting<IniSettings>(iPostProcessTaskWarningMilliseconds_BackgroundLoad_Setting);
}
