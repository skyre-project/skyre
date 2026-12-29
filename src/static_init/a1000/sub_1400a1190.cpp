// name: Setting_bDismemberOneLimb_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b68d8 is the setting "bDismemberOneLimb:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b68d8[];
extern "C" void dtor_1417984c0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a1190() throw(...) {
    AddSetting<IniSettings>(bDismemberOneLimb_Combat_Setting);
    atexit(dtor_1417984c0);
}
