// name: Setting_iShockNumBolts_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab5b0 is the setting "iShockNumBolts")
#include "types/SettingInit.h"
extern "C" char desc_1420ab5b0[];
extern "C" void dtor_14177a2e0();
extern "C" int atexit(void (*)());

extern "C" void sub_140069ad0() throw(...) {
    AddSetting<GameSettings>(desc_1420ab5b0);
    atexit(dtor_14177a2e0);
}
