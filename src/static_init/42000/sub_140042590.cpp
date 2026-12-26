// name: Setting_iCombatTargetLocationCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a23d8 is the setting "iCombatTargetLocationCount")
#include "types/SettingInit.h"
extern "C" char desc_1420a23d8[];
extern "C" void dtor_1417612e0();
extern "C" int atexit(void (*)());

extern "C" void sub_140042590() throw(...) {
    AddSetting<GameSettings>(desc_1420a23d8);
    atexit(dtor_1417612e0);
}
