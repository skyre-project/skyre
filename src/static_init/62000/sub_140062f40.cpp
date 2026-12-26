// name: Setting_iCrimeMaxNumberofDaysinJail_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e98 is the setting "iCrimeMaxNumberofDaysinJail")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8e98[];
extern "C" void dtor_141775ce0();
extern "C" int atexit(void (*)());

extern "C" void sub_140062f40() throw(...) {
    AddSetting<GameSettings>(DAT_1420a8e98);
    atexit(dtor_141775ce0);
}
