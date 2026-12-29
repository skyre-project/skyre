// name: Setting_sNoFastTravelAlarm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af828 is the setting "sNoFastTravelAlarm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af828[];
extern "C" void dtor_141782710();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400756f0() throw(...) {
    AddSetting<GameSettings>(sNoFastTravelAlarm_Setting);
    crt_atexit(dtor_141782710);
}
