// name: Setting_sActionPointsStand_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c08 is the setting "sActionPointsStand")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0c08[];
extern "C" void dtor_14178ac70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400816f0() throw(...) {
    AddSetting<GameSettings>(sActionPointsStand_Setting);
    crt_atexit(dtor_14178ac70);
}
