// name: Setting_iCrimeGoldTrespass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d78 is the setting "iCrimeGoldTrespass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8d78[];
extern "C" void dtor_141775c40();
extern "C" int atexit(void (*)());

extern "C" void sub_140062e60() throw(...) {
    AddSetting<GameSettings>(iCrimeGoldTrespass_Setting);
    atexit(dtor_141775c40);
}
