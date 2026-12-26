// name: Setting_sWeapons_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad698 is the setting "sWeapons")
#include "types/SettingInit.h"
extern "C" char desc_1420ad698[];
extern "C" void dtor_141788cf0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e590() throw(...) {
    AddSetting<GameSettings>(desc_1420ad698);
    atexit(dtor_141788cf0);
}
