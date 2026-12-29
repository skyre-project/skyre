// name: Setting_sHairColor9_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acf60 is the setting "sHairColor9")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acf60[];
extern "C" void dtor_1417803c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072580() throw(...) {
    AddSetting<GameSettings>(sHairColor9_Setting);
    crt_atexit(dtor_1417803c0);
}
