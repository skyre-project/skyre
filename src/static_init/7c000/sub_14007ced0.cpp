// name: Setting_sSpellAdded_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af4e0 is the setting "sSpellAdded")
#include "types/SettingInit.h"
extern "C" char desc_1420af4e0[];
extern "C" void dtor_141787cb0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007ced0() throw(...) {
    AddSetting<GameSettings>(desc_1420af4e0);
    atexit(dtor_141787cb0);
}
