// name: Setting_fLockpickSkillSweetSpotBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa7d0 is the setting "fLockpickSkillSweetSpotBase")
#include "types/SettingInit.h"
extern "C" char Setting_fLockpickSkillSweetSpotBase[];
extern "C" void dtor_141770ec0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b470() throw(...) {
    AddSetting<GameSettings>(Setting_fLockpickSkillSweetSpotBase);
    atexit(dtor_141770ec0);
}
