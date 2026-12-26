// name: Setting_iShowHitVector_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6908 is the setting "iShowHitVector:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6908[];
extern "C" void dtor_141799620();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a2390() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6908);
    atexit(dtor_141799620);
}
