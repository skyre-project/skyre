// name: Setting_sSaveGameIsCorrupt_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac390 is the setting "sSaveGameIsCorrupt")
#include "types/SettingInit.h"
extern "C" char desc_1420ac390[];
extern "C" void dtor_141786c20();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b7a0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac390);
    atexit(dtor_141786c20);
}
