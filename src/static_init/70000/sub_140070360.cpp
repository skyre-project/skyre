// name: Setting_sEffectsListDisplayMins_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aef58 is the setting "sEffectsListDisplayMins")
#include "types/SettingInit.h"
extern "C" char DAT_1420aef58[];
extern "C" void dtor_14177eb60();
extern "C" int atexit(void (*)());

extern "C" void sub_140070360() throw(...) {
    AddSetting<GameSettings>(DAT_1420aef58);
    atexit(dtor_14177eb60);
}
