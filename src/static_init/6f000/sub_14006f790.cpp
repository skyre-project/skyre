// name: Setting_sDestruction_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7a0 is the setting "sDestruction")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad7a0[];
extern "C" void dtor_14177e2f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f790() throw(...) {
    AddSetting<GameSettings>(sDestruction_Setting);
    atexit(dtor_14177e2f0);
}
