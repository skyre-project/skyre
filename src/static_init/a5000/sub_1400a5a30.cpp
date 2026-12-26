// name: Setting_fPlayerCharacterPowerAttackStartTime_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b72d0 is the setting "fPlayerCharacterPowerAttackStartTime:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b72d0[];
extern "C" void dtor_14179c390();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5a30() throw(...) {
    AddSetting<IniSettings>(desc_1420b72d0);
    atexit(dtor_14179c390);
}
