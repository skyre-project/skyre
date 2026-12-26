// name: Setting_fLockpickSkillSweetSpotMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa7e8 is the setting "fLockpickSkillSweetSpotMult")
#include "types/SettingInit.h"
extern "C" char Setting_fLockpickSkillSweetSpotMult[];
extern "C" void dtor_141770f10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b4f0() throw(...) {
    AddSetting<GameSettings>(Setting_fLockpickSkillSweetSpotMult);
    atexit(dtor_141770f10);
}
