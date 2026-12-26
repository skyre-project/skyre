// name: Setting_sStudded_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afbd0 is the setting "sStudded")
#include "types/SettingInit.h"
extern "C" char desc_1420afbd0[];
extern "C" void dtor_141787f80();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d2c0() throw(...) {
    AddSetting<GameSettings>(desc_1420afbd0);
    atexit(dtor_141787f80);
}
