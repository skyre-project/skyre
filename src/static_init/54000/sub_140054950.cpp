// name: Setting_iAICombatMinDetection_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a50 is the setting "iAICombatMinDetection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6a50[];
extern "C" void dtor_14176c960();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054950() throw(...) {
    AddSetting<GameSettings>(iAICombatMinDetection_Setting);
    crt_atexit(dtor_14176c960);
}
