// name: Setting_sRide_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aedf0 is the setting "sRide")
#include "types/SettingInit.h"
extern "C" char desc_1420aedf0[];
extern "C" void dtor_1417869f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b490() throw(...) {
    AddSetting<GameSettings>(desc_1420aedf0);
    atexit(dtor_1417869f0);
}
