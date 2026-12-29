// name: Setting_fFlyingMountTutorialMessageDelay_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b75f0 is the setting "fFlyingMountTutorialMessageDelay:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b75f0[];
extern "C" void dtor_14179c0c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a55b0() throw(...) {
    AddSetting<IniSettings>(fFlyingMountTutorialMessageDelay_GENERAL_Setting);
    atexit(dtor_14179c0c0);
}
