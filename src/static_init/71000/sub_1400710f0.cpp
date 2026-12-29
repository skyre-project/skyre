// name: Setting_sFileNotFound_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac4e0 is the setting "sFileNotFound")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac4e0[];
extern "C" void dtor_14177f510();
extern "C" int atexit(void (*)());

extern "C" void sub_1400710f0() throw(...) {
    AddSetting<GameSettings>(sFileNotFound_Setting);
    atexit(dtor_14177f510);
}
