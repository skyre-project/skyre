// name: Setting_sHairColor13_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acfc0 is the setting "sHairColor13")
#include "types/SettingInit.h"
extern "C" char DAT_1420acfc0[];
extern "C" void dtor_141780050();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400720b0() throw(...) {
    AddSetting<GameSettings>(DAT_1420acfc0);
    crt_atexit(dtor_141780050);
}
