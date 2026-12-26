// name: Setting_sStatsNextRank_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aebb0 is the setting "sStatsNextRank")
#include "types/SettingInit.h"
extern "C" char desc_1420aebb0[];
extern "C" void dtor_141787d50();
extern "C" int atexit(void (*)());

extern "C" void sub_14007cfb0() throw(...) {
    AddSetting<GameSettings>(desc_1420aebb0);
    atexit(dtor_141787d50);
}
