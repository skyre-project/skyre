// name: Setting_iTrainingNumAllowedPerLevel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8730 is the setting "iTrainingNumAllowedPerLevel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8730[];
extern "C" void dtor_141776c80();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064520() throw(...) {
    AddSetting<GameSettings>(iTrainingNumAllowedPerLevel_Setting);
    crt_atexit(dtor_141776c80);
}
