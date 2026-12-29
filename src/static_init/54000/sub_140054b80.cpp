// name: Setting_iAimingNumIterations_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a63c0 is the setting "iAimingNumIterations")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a63c0[];
extern "C" void dtor_14176caf0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054b80() throw(...) {
    AddSetting<GameSettings>(iAimingNumIterations_Setting);
    crt_atexit(dtor_14176caf0);
}
