// name: Setting_iCrimeGoldMinValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d90 is the setting "iCrimeGoldMinValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8d90[];
extern "C" void dtor_141775b00();
extern "C" int atexit(void (*)());

extern "C" void sub_140062ca0() throw(...) {
    AddSetting<GameSettings>(iCrimeGoldMinValue_Setting);
    atexit(dtor_141775b00);
}
