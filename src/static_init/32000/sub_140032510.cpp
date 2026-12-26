// name: Setting_iCrimeEnemyCoolDownTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0830 is the setting "iCrimeEnemyCoolDownTimer")
#include "types/SettingInit.h"
extern "C" char desc_1420a0830[];
extern "C" void dtor_141757060();
extern "C" int atexit(void (*)());

extern "C" void sub_140032510() throw(...) {
    AddSetting<GameSettings>(desc_1420a0830);
    atexit(dtor_141757060);
}
