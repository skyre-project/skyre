// name: Setting_sDisableHelp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5c8 is the setting "sDisableHelp")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae5c8[];
extern "C" void dtor_14177e480();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f9c0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae5c8);
    atexit(dtor_14177e480);
}
