// name: Setting_sSneakDanger_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420add40 is the setting "sSneakDanger")
#include "types/SettingInit.h"
extern "C" char desc_1420add40[];
extern "C" void dtor_1417878a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c920() throw(...) {
    AddSetting<GameSettings>(desc_1420add40);
    atexit(dtor_1417878a0);
}
