// name: Setting_sEffectsListDisplayHours_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aef70 is the setting "sEffectsListDisplayHours")
#include "types/SettingInit.h"
extern "C" char DAT_1420aef70[];
extern "C" void dtor_14177eac0();
extern "C" int atexit(void (*)());

extern "C" void sub_140070280() throw(...) {
    AddSetting<GameSettings>(DAT_1420aef70);
    atexit(dtor_14177eac0);
}
