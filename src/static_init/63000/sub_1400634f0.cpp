// name: Setting_iMaxCharacterLevel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa530 is the setting "iMaxCharacterLevel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa530[];
extern "C" void dtor_1417760f0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400634f0() throw(...) {
    AddSetting<GameSettings>(iMaxCharacterLevel_Setting);
    atexit(dtor_1417760f0);
}
