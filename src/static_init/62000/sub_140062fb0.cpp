// name: Setting_iCrimeValueAttackValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8eb0 is the setting "iCrimeValueAttackValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8eb0[];
extern "C" void dtor_141775d30();
extern "C" int atexit(void (*)());

extern "C" void sub_140062fb0() throw(...) {
    AddSetting<GameSettings>(iCrimeValueAttackValue_Setting);
    atexit(dtor_141775d30);
}
