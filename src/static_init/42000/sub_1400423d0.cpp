// name: Setting_iCombatHoverLocationCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2888 is the setting "iCombatHoverLocationCount")
#include "types/SettingInit.h"
extern "C" char desc_1420a2888[];
extern "C" void dtor_1417611a0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400423d0() throw(...) {
    AddSetting<GameSettings>(desc_1420a2888);
    atexit(dtor_1417611a0);
}
