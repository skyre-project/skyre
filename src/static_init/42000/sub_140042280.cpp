// name: Setting_iCombatFlankingAngleOffsetCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2150 is the setting "iCombatFlankingAngleOffsetCount")
#include "types/SettingInit.h"
extern "C" char desc_1420a2150[];
extern "C" void dtor_1417610b0();
extern "C" int atexit(void (*)());

extern "C" void sub_140042280() throw(...) {
    AddSetting<GameSettings>(desc_1420a2150);
    atexit(dtor_1417610b0);
}
