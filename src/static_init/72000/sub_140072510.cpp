// name: Setting_sHairColor8_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acf48 is the setting "sHairColor8")
#include "types/SettingInit.h"
extern "C" char DAT_1420acf48[];
extern "C" void dtor_141780370();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072510() throw(...) {
    AddSetting<GameSettings>(DAT_1420acf48);
    crt_atexit(dtor_141780370);
}
