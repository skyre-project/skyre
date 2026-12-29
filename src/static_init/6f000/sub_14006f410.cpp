// name: Setting_sDamage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afd50 is the setting "sDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afd50[];
extern "C" void dtor_14177e070();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f410() throw(...) {
    AddSetting<GameSettings>(sDamage_Setting);
    atexit(dtor_14177e070);
}
