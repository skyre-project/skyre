// name: Setting_iCrimeGoldAttack_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d18 is the setting "iCrimeGoldAttack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8d18[];
extern "C" void dtor_141775a60();
extern "C" int atexit(void (*)());

extern "C" void sub_140062bc0() throw(...) {
    AddSetting<GameSettings>(iCrimeGoldAttack_Setting);
    atexit(dtor_141775a60);
}
