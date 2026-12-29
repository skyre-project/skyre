// name: Setting_sCurrentLocation_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad2f0 is the setting "sCurrentLocation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad2f0[];
extern "C" void dtor_14177df30();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f250() throw(...) {
    AddSetting<GameSettings>(sCurrentLocation_Setting);
    atexit(dtor_14177df30);
}
