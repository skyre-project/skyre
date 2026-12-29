// name: Setting_iXPLevelKillNPCAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2508 is the setting "iXPLevelKillNPCAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2508[];
extern "C" void dtor_14178bf70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140085c20() throw(...) {
    AddSetting<GameSettings>(iXPLevelKillNPCAverage_Setting);
    crt_atexit(dtor_14178bf70);
}
