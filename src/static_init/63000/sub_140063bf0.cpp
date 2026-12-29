// name: Setting_iPersuasionDemandScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a90f0 is the setting "iPersuasionDemandScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a90f0[];
extern "C" void dtor_1417765f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063bf0() throw(...) {
    AddSetting<GameSettings>(iPersuasionDemandScale_Setting);
    crt_atexit(dtor_1417765f0);
}
