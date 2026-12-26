// name: Setting_fBlockSkillBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7170 is the setting "fBlockSkillBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7170[];
extern "C" void dtor_141762910();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400448e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7170);
    atexit(dtor_141762910);
}
