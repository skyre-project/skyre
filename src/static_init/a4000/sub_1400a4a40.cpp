// name: Setting_bDisablePlayerCollision_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7470 is the setting "bDisablePlayerCollision:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7470[];
extern "C" void dtor_14179ade0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a4a40() throw(...) {
    AddSetting<IniSettings>(bDisablePlayerCollision_HAVOK_Setting);
    atexit(dtor_14179ade0);
}
