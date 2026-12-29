// name: Setting_sNoRepairInCombat_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad4b8 is the setting "sNoRepairInCombat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad4b8[];
extern "C" void dtor_141782c60();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075e60() throw(...) {
    AddSetting<GameSettings>(sNoRepairInCombat_Setting);
    crt_atexit(dtor_141782c60);
}
