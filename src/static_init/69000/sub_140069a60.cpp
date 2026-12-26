// name: Setting_iShockDebug_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab7a8 is the setting "iShockDebug")
#include "types/SettingInit.h"
extern "C" char desc_1420ab7a8[];
extern "C" void dtor_14177a290();
extern "C" int atexit(void (*)());

extern "C" void sub_140069a60() throw(...) {
    AddSetting<GameSettings>(desc_1420ab7a8);
    atexit(dtor_14177a290);
}
