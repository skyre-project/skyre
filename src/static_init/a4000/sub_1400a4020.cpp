// name: Setting_fBetaDeferredKillTimer_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7138 is the setting "fBetaDeferredKillTimer:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7138[];
extern "C" void dtor_14179a7e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a4020() throw(...) {
    AddSetting<IniSettings>(fBetaDeferredKillTimer_General_Setting);
    atexit(dtor_14179a7e0);
}
