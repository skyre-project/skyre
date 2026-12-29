// name: Setting_sNoFastTravelCell_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acac8 is the setting "sNoFastTravelCell")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acac8[];
extern "C" void dtor_141782760();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075760() throw(...) {
    AddSetting<GameSettings>(sNoFastTravelCell_Setting);
    crt_atexit(dtor_141782760);
}
