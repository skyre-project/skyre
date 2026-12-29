// name: Setting_iBloodSplatterMaxCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6dc8 is the setting "iBloodSplatterMaxCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6dc8[];
extern "C" void dtor_14176ce60();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055050() throw(...) {
    AddSetting<GameSettings>(iBloodSplatterMaxCount_Setting);
    crt_atexit(dtor_14176ce60);
}
