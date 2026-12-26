// name: Setting_sXSensitivity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae340 is the setting "sXSensitivity")
#include "types/SettingInit.h"
extern "C" char desc_1420ae340[];
extern "C" void dtor_141788e80();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e7c0() throw(...) {
    AddSetting<GameSettings>(desc_1420ae340);
    atexit(dtor_141788e80);
}
