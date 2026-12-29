// name: Setting_sControllerOption_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac6c0 is the setting "sControllerOption")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac6c0[];
extern "C" void dtor_14177dc10();
extern "C" int atexit(void (*)());

extern "C" void sub_14006edf0() throw(...) {
    AddSetting<GameSettings>(sControllerOption_Setting);
    atexit(dtor_14177dc10);
}
