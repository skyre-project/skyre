// name: Setting_iCrimeGoldEscape_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8da8 is the setting "iCrimeGoldEscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8da8[];
extern "C" void dtor_141775ab0();
extern "C" int atexit(void (*)());

extern "C" void sub_140062c30() throw(...) {
    AddSetting<GameSettings>(iCrimeGoldEscape_Setting);
    atexit(dtor_141775ab0);
}
