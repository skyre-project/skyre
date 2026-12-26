// name: Setting_fLockpickSkillPartialPickMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa890 is the setting "fLockpickSkillPartialPickMult")
#include "types/SettingInit.h"
extern "C" char Setting_fLockpickSkillPartialPickMult[];
extern "C" void dtor_141770e70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b3f0() throw(...) {
    AddSetting<GameSettings>(Setting_fLockpickSkillPartialPickMult);
    atexit(dtor_141770e70);
}
