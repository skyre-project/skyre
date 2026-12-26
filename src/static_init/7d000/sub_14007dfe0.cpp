// name: Setting_sValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad5f0 is the setting "sValue")
#include "types/SettingInit.h"
extern "C" char desc_1420ad5f0[];
extern "C" void dtor_1417888e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007dfe0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad5f0);
    atexit(dtor_1417888e0);
}
