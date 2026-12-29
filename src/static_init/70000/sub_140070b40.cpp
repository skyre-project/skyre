// name: Setting_sEnterName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad188 is the setting "sEnterName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad188[];
extern "C" void dtor_14177f100();
extern "C" int atexit(void (*)());

extern "C" void sub_140070b40() throw(...) {
    AddSetting<GameSettings>(sEnterName_Setting);
    atexit(dtor_14177f100);
}
