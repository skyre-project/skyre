// name: Setting_sRemoveCrimeGold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af9f0 is the setting "sRemoveCrimeGold")
#include "types/SettingInit.h"
extern "C" char desc_1420af9f0[];
extern "C" void dtor_141785e60();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a460() throw(...) {
    AddSetting<GameSettings>(desc_1420af9f0);
    atexit(dtor_141785e60);
}
