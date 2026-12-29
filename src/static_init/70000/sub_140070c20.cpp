// name: Setting_sEssentialCharacterDown_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af618 is the setting "sEssentialCharacterDown")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af618[];
extern "C" void dtor_14177f1a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140070c20() throw(...) {
    AddSetting<GameSettings>(sEssentialCharacterDown_Setting);
    atexit(dtor_14177f1a0);
}
