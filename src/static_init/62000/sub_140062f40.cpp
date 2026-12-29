// name: Setting_iCrimeMaxNumberofDaysinJail_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e98 is the setting "iCrimeMaxNumberofDaysinJail")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8e98[];
extern "C" void dtor_141775ce0();
extern "C" int atexit(void (*)());

extern "C" void sub_140062f40() throw(...) {
    AddSetting<GameSettings>(iCrimeMaxNumberofDaysinJail_Setting);
    atexit(dtor_141775ce0);
}
