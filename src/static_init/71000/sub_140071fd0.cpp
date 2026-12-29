// name: Setting_sHairColor11_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acf90 is the setting "sHairColor11")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acf90[];
extern "C" void dtor_14177ffb0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140071fd0() throw(...) {
    AddSetting<GameSettings>(sHairColor11_Setting);
    crt_atexit(dtor_14177ffb0);
}
