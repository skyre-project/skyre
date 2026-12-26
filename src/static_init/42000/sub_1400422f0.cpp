// name: Setting_iCombatFlankingAngleOffsetGoalCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2168 is the setting "iCombatFlankingAngleOffsetGoalCount")
#include "types/SettingInit.h"
extern "C" char desc_1420a2168[];
extern "C" void dtor_141761100();
extern "C" int atexit(void (*)());

extern "C" void sub_1400422f0() throw(...) {
    AddSetting<GameSettings>(desc_1420a2168);
    atexit(dtor_141761100);
}
