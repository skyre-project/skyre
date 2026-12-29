// name: Setting_iProjectileMaxRefCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a63f0 is the setting "iProjectileMaxRefCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a63f0[];
extern "C" void dtor_14176d630();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055b40() throw(...) {
    AddSetting<GameSettings>(iProjectileMaxRefCount_Setting);
    crt_atexit(dtor_14176d630);
}
