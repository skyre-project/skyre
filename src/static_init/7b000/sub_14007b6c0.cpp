// name: Setting_sSaveGameCorruptMenuMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac3f0 is the setting "sSaveGameCorruptMenuMessage")
#include "types/SettingInit.h"
extern "C" char desc_1420ac3f0[];
extern "C" void dtor_141786b80();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b6c0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac3f0);
    atexit(dtor_141786b80);
}
