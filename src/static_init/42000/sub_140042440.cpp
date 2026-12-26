// name: Setting_iCombatSearchDoorFailureMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c98 is the setting "iCombatSearchDoorFailureMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a3c98[];
extern "C" void dtor_1417611f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140042440() throw(...) {
    AddSetting<GameSettings>(desc_1420a3c98);
    atexit(dtor_1417611f0);
}
