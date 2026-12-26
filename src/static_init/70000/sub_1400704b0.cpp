// name: Setting_sEffectsVolume_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acbb8 is the setting "sEffectsVolume")
#include "types/SettingInit.h"
extern "C" char DAT_1420acbb8[];
extern "C" void dtor_14177ec50();
extern "C" int atexit(void (*)());

extern "C" void sub_1400704b0() throw(...) {
    AddSetting<GameSettings>(DAT_1420acbb8);
    atexit(dtor_14177ec50);
}
