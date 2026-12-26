// name: Setting_uiProjectileUpdateThread_JobList_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9500 is the setting "uiProjectileUpdateThread:JobList")
#include "types/SettingInit.h"
extern "C" char desc_1420b9500[];
extern "C" void dtor_1417a0a80();
extern "C" int atexit(void (*)());

extern "C" void sub_1400acc40() throw(...) {
    AddSetting<IniSettings>(desc_1420b9500);
    atexit(dtor_1417a0a80);
}
