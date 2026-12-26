// name: Setting_sGrassFade_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae6a0 is the setting "sGrassFade")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae6a0[];
extern "C" void dtor_14177fc90();
extern "C" int atexit(void (*)());

extern "C" void sub_140071b70() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae6a0);
    atexit(dtor_14177fc90);
}
