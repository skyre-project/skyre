// name: Setting_sVatsSelect_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad8c0 is the setting "sVatsSelect")
#include "types/SettingInit.h"
extern "C" char desc_1420ad8c0[];
extern "C" void dtor_141788a20();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e1a0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad8c0);
    atexit(dtor_141788a20);
}
