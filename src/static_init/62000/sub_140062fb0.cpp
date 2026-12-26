// name: Setting_iCrimeValueAttackValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8eb0 is the setting "iCrimeValueAttackValue")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8eb0[];
extern "C" void dtor_141775d30();
extern "C" int atexit(void (*)());

extern "C" void sub_140062fb0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a8eb0);
    atexit(dtor_141775d30);
}
