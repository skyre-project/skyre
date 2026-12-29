// name: Setting_sHairColor15_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acff0 is the setting "sHairColor15")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acff0[];
extern "C" void dtor_1417800f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072190() throw(...) {
    AddSetting<GameSettings>(sHairColor15_Setting);
    crt_atexit(dtor_1417800f0);
}
