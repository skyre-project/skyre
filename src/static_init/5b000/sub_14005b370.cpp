// name: Setting_fLockpickSkillPartialPickBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa878 is the setting "fLockpickSkillPartialPickBase")
#include "types/SettingInit.h"
extern "C" char Setting_fLockpickSkillPartialPickBase[];
extern "C" void dtor_141770e20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b370() throw(...) {
    AddSetting<GameSettings>(Setting_fLockpickSkillPartialPickBase);
    atexit(dtor_141770e20);
}
