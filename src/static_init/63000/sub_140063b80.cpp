// name: Setting_iPersuasionDemandRefuse_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9108 is the setting "iPersuasionDemandRefuse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9108[];
extern "C" void dtor_1417765a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063b80() throw(...) {
    AddSetting<GameSettings>(iPersuasionDemandRefuse_Setting);
    crt_atexit(dtor_1417765a0);
}
