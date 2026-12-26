// name: Setting_sVideoChange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad1a0 is the setting "sVideoChange")
#include "types/SettingInit.h"
extern "C" char desc_1420ad1a0[];
extern "C" void dtor_141788ac0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e280() throw(...) {
    AddSetting<GameSettings>(desc_1420ad1a0);
    atexit(dtor_141788ac0);
}
