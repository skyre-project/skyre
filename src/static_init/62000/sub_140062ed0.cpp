// name: Setting_iCrimeGoldWerewolf_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8dc0 is the setting "iCrimeGoldWerewolf")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8dc0[];
extern "C" void dtor_141775c90();
extern "C" int atexit(void (*)());

extern "C" void sub_140062ed0() throw(...) {
    AddSetting<GameSettings>(iCrimeGoldWerewolf_Setting);
    atexit(dtor_141775c90);
}
