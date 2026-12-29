// name: Setting_sNoFastTravelDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aca98 is the setting "sNoFastTravelDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aca98[];
extern "C" void dtor_141782800();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075840() throw(...) {
    AddSetting<GameSettings>(sNoFastTravelDefault_Setting);
    crt_atexit(dtor_141782800);
}
