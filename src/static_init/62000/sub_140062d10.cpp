// name: Setting_iCrimeGoldMurder_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d30 is the setting "iCrimeGoldMurder")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8d30[];
extern "C" void dtor_141775b50();
extern "C" int atexit(void (*)());

extern "C" void sub_140062d10() throw(...) {
    AddSetting<GameSettings>(iCrimeGoldMurder_Setting);
    atexit(dtor_141775b50);
}
