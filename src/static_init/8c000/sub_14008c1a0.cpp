// name: Setting_bForceHighDetailReflections_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3830 is the setting "bForceHighDetailReflections:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3830[];
extern "C" void dtor_14178eef0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c1a0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3830);
    atexit(dtor_14178eef0);
}
