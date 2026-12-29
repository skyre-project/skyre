// name: Setting_sHUDStarted_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeef8 is the setting "sHUDStarted")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeef8[];
extern "C" void dtor_14177fec0();
extern "C" int atexit(void (*)());

extern "C" void sub_140071e80() throw(...) {
    AddSetting<GameSettings>(sHUDStarted_Setting);
    atexit(dtor_14177fec0);
}
