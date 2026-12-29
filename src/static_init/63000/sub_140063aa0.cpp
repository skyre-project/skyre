// name: Setting_iPersuasionDemandDisposition_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8508 is the setting "iPersuasionDemandDisposition")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8508[];
extern "C" void dtor_141776500();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063aa0() throw(...) {
    AddSetting<GameSettings>(iPersuasionDemandDisposition_Setting);
    crt_atexit(dtor_141776500);
}
