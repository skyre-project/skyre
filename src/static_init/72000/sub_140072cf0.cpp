// name: Setting_sInsufficientGoldToTrain_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae790 is the setting "sInsufficientGoldToTrain")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae790[];
extern "C" void dtor_141780910();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072cf0() throw(...) {
    AddSetting<GameSettings>(sInsufficientGoldToTrain_Setting);
    crt_atexit(dtor_141780910);
}
