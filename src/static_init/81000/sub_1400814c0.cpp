// name: Setting_sActionPointsAttack_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0bc0 is the setting "sActionPointsAttack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0bc0[];
extern "C" void dtor_14178aae0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400814c0() throw(...) {
    AddSetting<GameSettings>(sActionPointsAttack_Setting);
    crt_atexit(dtor_14178aae0);
}
