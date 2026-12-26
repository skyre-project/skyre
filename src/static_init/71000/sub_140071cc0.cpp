// name: Setting_sHUDCompleted_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aef10 is the setting "sHUDCompleted")
#include "types/SettingInit.h"
extern "C" char DAT_1420aef10[];
extern "C" void dtor_14177fd80();
extern "C" int atexit(void (*)());

extern "C" void sub_140071cc0() throw(...) {
    AddSetting<GameSettings>(DAT_1420aef10);
    atexit(dtor_14177fd80);
}
