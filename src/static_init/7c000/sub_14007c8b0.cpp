// name: Setting_sSneakCaution_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420add28 is the setting "sSneakCaution")
#include "types/SettingInit.h"
extern "C" char desc_1420add28[];
extern "C" void dtor_141787850();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c8b0() throw(...) {
    AddSetting<GameSettings>(desc_1420add28);
    atexit(dtor_141787850);
}
