// name: Setting_fNotVisibleNavmeshMoveDist_Actor_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6c90 is the setting "fNotVisibleNavmeshMoveDist:Actor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6c90[];
extern "C" void dtor_1417991f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1d50() throw(...) {
    AddSetting<IniSettings>(fNotVisibleNavmeshMoveDist_Actor_Setting);
    atexit(dtor_1417991f0);
}
