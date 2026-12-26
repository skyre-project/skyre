// name: Setting_sSaveGameOldVersion_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac3c0 is the setting "sSaveGameOldVersion")
#include "types/SettingInit.h"
extern "C" char desc_1420ac3c0[];
extern "C" void dtor_141786d10();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b8f0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac3c0);
    atexit(dtor_141786d10);
}
