// name: Setting_sSaveGameCorrupt_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac3a8 is the setting "sSaveGameCorrupt")
#include "types/SettingInit.h"
extern "C" char desc_1420ac3a8[];
extern "C" void dtor_141786b30();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b650() throw(...) {
    AddSetting<GameSettings>(desc_1420ac3a8);
    atexit(dtor_141786b30);
}
