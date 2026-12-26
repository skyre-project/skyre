// name: Setting_uiProjectileUpdateBatch_JobList_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b94e8 is the setting "uiProjectileUpdateBatch:JobList")
#include "types/SettingInit.h"
extern "C" char desc_1420b94e8[];
extern "C" void dtor_1417a0a30();
extern "C" int atexit(void (*)());

extern "C" void sub_1400acbd0() throw(...) {
    AddSetting<IniSettings>(desc_1420b94e8);
    atexit(dtor_1417a0a30);
}
