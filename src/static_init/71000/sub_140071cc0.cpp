// name: Setting_sHUDCompleted_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aef10 is the setting "sHUDCompleted")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aef10[];
extern "C" void dtor_14177fd80();
extern "C" int atexit(void (*)());

extern "C" void sub_140071cc0() throw(...) {
    AddSetting<GameSettings>(sHUDCompleted_Setting);
    atexit(dtor_14177fd80);
}
