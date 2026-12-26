// name: Setting_sHUDArmorRating_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeee0 is the setting "sHUDArmorRating")
#include "types/SettingInit.h"
extern "C" char Setting_sHUDArmorRating[];
extern "C" void dtor_14177fce0();
extern "C" int atexit(void (*)());

extern "C" void sub_140071be0() throw(...) {
    AddSetting<GameSettings>(Setting_sHUDArmorRating);
    atexit(dtor_14177fce0);
}
