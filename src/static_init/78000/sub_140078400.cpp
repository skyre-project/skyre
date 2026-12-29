// name: Setting_sQuitAlchemy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0188 is the setting "sQuitAlchemy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0188[];
extern "C" void dtor_141784740();
extern "C" int atexit(void (*)());

extern "C" void sub_140078400() throw(...) {
    AddSetting<GameSettings>(sQuitAlchemy_Setting);
    atexit(dtor_141784740);
}
