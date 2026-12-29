// name: Setting_sExit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abe08 is the setting "sExit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abe08[];
extern "C" void dtor_14177f1f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140070c90() throw(...) {
    AddSetting<GameSettings>(sExit_Setting);
    atexit(dtor_14177f1f0);
}
