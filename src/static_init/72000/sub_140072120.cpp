// name: Setting_sHairColor14_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acfd8 is the setting "sHairColor14")
#include "types/SettingInit.h"
extern "C" char DAT_1420acfd8[];
extern "C" void dtor_1417800a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072120() throw(...) {
    AddSetting<GameSettings>(DAT_1420acfd8);
    crt_atexit(dtor_1417800a0);
}
