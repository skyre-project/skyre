// name: Setting_sActiveEffects_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad800 is the setting "sActiveEffects")
#include "types/SettingInit.h"
extern "C" char desc_1420ad800[];
extern "C" void dtor_14177bc80();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c1c0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad800);
    atexit(dtor_14177bc80);
}
