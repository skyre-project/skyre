// name: Setting_sPresencePlayingLevel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0200 is the setting "sPresencePlayingLevel")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0200[];
extern "C" void dtor_141784330();
extern "C" int atexit(void (*)());

extern "C" void sub_140077e50() throw(...) {
    AddSetting<GameSettings>(DAT_1420b0200);
    atexit(dtor_141784330);
}
