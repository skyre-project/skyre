// name: Setting_sRanksText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af078 is the setting "sRanksText")
#include "types/SettingInit.h"
extern "C" char DAT_1420af078[];
extern "C" void dtor_141785d20();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a2a0() throw(...) {
    AddSetting<GameSettings>(DAT_1420af078);
    atexit(dtor_141785d20);
}
