// name: Setting_fShockCoreColorG_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab5f8 is the setting "fShockCoreColorG")
#include "types/SettingInit.h"
extern "C" char desc_1420ab5f8[];
extern "C" void dtor_141779890();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068b00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab5f8);
    atexit(dtor_141779890);
}
