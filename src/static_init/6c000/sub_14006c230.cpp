// name: Setting_sActiveMineDescription_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad608 is the setting "sActiveMineDescription")
#include "types/SettingInit.h"
extern "C" char desc_1420ad608[];
extern "C" void dtor_14177bcd0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c230() throw(...) {
    AddSetting<GameSettings>(desc_1420ad608);
    atexit(dtor_14177bcd0);
}
