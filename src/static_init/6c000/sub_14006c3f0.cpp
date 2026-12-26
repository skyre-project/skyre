// name: Setting_sAddCrimeGold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af9c0 is the setting "sAddCrimeGold")
#include "types/SettingInit.h"
extern "C" char desc_1420af9c0[];
extern "C" void dtor_14177be10();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c3f0() throw(...) {
    AddSetting<GameSettings>(desc_1420af9c0);
    atexit(dtor_14177be10);
}
