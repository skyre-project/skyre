// name: Setting_sKinectNotCalibrated_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afa20 is the setting "sKinectNotCalibrated")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afa20[];
extern "C" void dtor_141780d70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073310() throw(...) {
    AddSetting<GameSettings>(sKinectNotCalibrated_Setting);
    crt_atexit(dtor_141780d70);
}
