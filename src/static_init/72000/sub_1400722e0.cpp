// name: Setting_sHairColor3_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aced0 is the setting "sHairColor3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aced0[];
extern "C" void dtor_1417801e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400722e0() throw(...) {
    AddSetting<GameSettings>(sHairColor3_Setting);
    crt_atexit(dtor_1417801e0);
}
