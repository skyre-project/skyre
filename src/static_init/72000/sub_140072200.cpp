// name: Setting_sHairColor1_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acea0 is the setting "sHairColor1")
#include "types/SettingInit.h"
extern "C" char DAT_1420acea0[];
extern "C" void dtor_141780140();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072200() throw(...) {
    AddSetting<GameSettings>(DAT_1420acea0);
    crt_atexit(dtor_141780140);
}
