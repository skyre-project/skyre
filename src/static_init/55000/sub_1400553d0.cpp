// name: Setting_iDismemberBloodDecalCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c60 is the setting "iDismemberBloodDecalCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6c60[];
extern "C" void dtor_14176d0e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400553d0() throw(...) {
    AddSetting<GameSettings>(iDismemberBloodDecalCount_Setting);
    crt_atexit(dtor_14176d0e0);
}
