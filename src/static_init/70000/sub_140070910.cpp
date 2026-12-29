// name: Setting_sEnchanting_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afeb8 is the setting "sEnchanting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afeb8[];
extern "C" void dtor_14177ef70();
extern "C" int atexit(void (*)());

extern "C" void sub_140070910() throw(...) {
    AddSetting<GameSettings>(sEnchanting_Setting);
    atexit(dtor_14177ef70);
}
