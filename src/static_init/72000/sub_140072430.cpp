// name: Setting_sHairColor6_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acf18 is the setting "sHairColor6")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acf18[];
extern "C" void dtor_1417802d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072430() throw(...) {
    AddSetting<GameSettings>(sHairColor6_Setting);
    crt_atexit(dtor_1417802d0);
}
