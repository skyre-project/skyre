// name: Setting_fTemperingSkillUseMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaae8 is the setting "fTemperingSkillUseMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaae8[];
extern "C" void dtor_141774890();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400610f0() throw(...) {
    AddSetting<GameSettings>(fTemperingSkillUseMult_Setting);
    atexit(dtor_141774890);
}
