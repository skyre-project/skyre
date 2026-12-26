// name: Setting_bRunMiddleLowLevelProcess_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8028 is the setting "bRunMiddleLowLevelProcess:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b8028[];
extern "C" void dtor_14179d640();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a7c90() throw(...) {
    AddSetting<IniSettings>(desc_1420b8028);
    atexit(dtor_14179d640);
}
