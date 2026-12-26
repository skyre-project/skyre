// name: Setting_sEnterName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad188 is the setting "sEnterName")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad188[];
extern "C" void dtor_14177f100();
extern "C" int atexit(void (*)());

extern "C" void sub_140070b40() throw(...) {
    AddSetting<GameSettings>(DAT_1420ad188);
    atexit(dtor_14177f100);
}
