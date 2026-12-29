// name: Setting_sDragonSoulAcquired_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeeb0 is the setting "sDragonSoulAcquired")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeeb0[];
extern "C" void dtor_14177e7f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006fe90() throw(...) {
    AddSetting<GameSettings>(sDragonSoulAcquired_Setting);
    atexit(dtor_14177e7f0);
}
