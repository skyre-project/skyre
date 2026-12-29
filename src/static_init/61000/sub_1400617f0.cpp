// name: Setting_fXPPerSkillRank_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ce8 is the setting "fXPPerSkillRank")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8ce8[];
extern "C" void dtor_141774cf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400617f0() throw(...) {
    AddSetting<GameSettings>(fXPPerSkillRank_Setting);
    atexit(dtor_141774cf0);
}
