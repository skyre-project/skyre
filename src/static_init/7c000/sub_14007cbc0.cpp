// name: Setting_sSoulGemTooSmall_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acbd0 is the setting "sSoulGemTooSmall")
#include "types/SettingInit.h"
extern "C" char desc_1420acbd0[];
extern "C" void dtor_141787a80();
extern "C" int atexit(void (*)());

extern "C" void sub_14007cbc0() throw(...) {
    AddSetting<GameSettings>(desc_1420acbd0);
    atexit(dtor_141787a80);
}
