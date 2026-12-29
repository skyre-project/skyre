// name: Setting_sDisableHelp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5c8 is the setting "sDisableHelp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae5c8[];
extern "C" void dtor_14177e480();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f9c0() throw(...) {
    AddSetting<GameSettings>(sDisableHelp_Setting);
    atexit(dtor_14177e480);
}
