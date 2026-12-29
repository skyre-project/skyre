// name: Setting_sRSMName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae1d8 is the setting "sRSMName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae1d8[];
extern "C" void dtor_141785730();
extern "C" int atexit(void (*)());

extern "C" void sub_140079a50() throw(...) {
    AddSetting<GameSettings>(sRSMName_Setting);
    atexit(dtor_141785730);
}
