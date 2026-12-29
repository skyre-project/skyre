// name: Setting_iCrimeGoldPickpocket_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d60 is the setting "iCrimeGoldPickpocket")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8d60[];
extern "C" void dtor_141775ba0();
extern "C" int atexit(void (*)());

extern "C" void sub_140062d80() throw(...) {
    AddSetting<GameSettings>(iCrimeGoldPickpocket_Setting);
    atexit(dtor_141775ba0);
}
