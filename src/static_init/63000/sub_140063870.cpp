// name: Setting_iPersuasionAngleMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8358 is the setting "iPersuasionAngleMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8358[];
extern "C" void dtor_141776370();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063870() throw(...) {
    AddSetting<GameSettings>(iPersuasionAngleMin_Setting);
    crt_atexit(dtor_141776370);
}
