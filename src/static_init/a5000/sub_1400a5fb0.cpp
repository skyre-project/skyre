// name: Setting_fTargetLockXYRange_Gameplay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7608 is the setting "fTargetLockXYRange:Gameplay")
#include "types/SettingInit.h"
extern "C" char desc_1420b7608[];
extern "C" void dtor_14179c700();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5fb0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7608);
    atexit(dtor_14179c700);
}
