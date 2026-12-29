// name: Setting_fVisibleNavmeshMoveDist_Actor_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6ca8 is the setting "fVisibleNavmeshMoveDist:Actor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6ca8[];
extern "C" void dtor_141799470();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a2150() throw(...) {
    AddSetting<IniSettings>(fVisibleNavmeshMoveDist_Actor_Setting);
    atexit(dtor_141799470);
}
