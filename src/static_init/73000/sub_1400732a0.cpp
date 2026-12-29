// name: Setting_sKinectCantInit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afa38 is the setting "sKinectCantInit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afa38[];
extern "C" void dtor_141780d20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400732a0() throw(...) {
    AddSetting<GameSettings>(sKinectCantInit_Setting);
    crt_atexit(dtor_141780d20);
}
