// name: Setting_sSoulLevel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aefd0 is the setting "sSoulLevel")
#include "types/SettingInit.h"
extern "C" char desc_1420aefd0[];
extern "C" void dtor_141787b20();
extern "C" int atexit(void (*)());

extern "C" void sub_14007cca0() throw(...) {
    AddSetting<GameSettings>(desc_1420aefd0);
    atexit(dtor_141787b20);
}
