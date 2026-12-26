// name: Setting_sGeneralSubtitles_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae2c8 is the setting "sGeneralSubtitles")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae2c8[];
extern "C" void dtor_14177f830();
extern "C" int atexit(void (*)());

extern "C" void sub_140071550() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae2c8);
    atexit(dtor_14177f830);
}
